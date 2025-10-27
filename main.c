#include "stm32f1xx.h"

void delay_ms(int t){
    for(int i=0; i < t*800; i++){
        __NOP();
    }
}

int main(void){
    // 1. Enable GPIOA clock
    RCC->APB2ENR |= RCC_APB2ENR_IOPAEN;

    // 2. Configure PA0-PA7 as Output Push-Pull, 2 MHz
    GPIOA->CRL = 0x22222222;  // MODE=10 (2MHz), CNF=00 (Push-Pull)

    uint8_t count = 0;

    while(1){
        GPIOA->ODR = count; // Output binary value to LEDs
        count++;            // Increment counter
        delay_ms(200);      // Delay 200 ms
    }
}
