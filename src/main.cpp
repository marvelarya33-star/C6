
#include <Arduino.h>

void setup() {
    // Aktifkan clock GPIOC
    RCC->APB2ENR |= RCC_APB2ENR_IOPCEN;

    // PC13 sebagai output push-pull 2 MHz
    GPIOC->CRH &= ~(0xF << 20);
    GPIOC->CRH |=  (0x2 << 20);

    // LED mati (aktif LOW)
    GPIOC->BSRR = (1U << 13);
}

void loop() {
    // LED menyala
    GPIOC->BRR = (1U << 13);
    delay(500);

    // LED mati
    GPIOC->BSRR = (1U << 13);
    delay(500);
}
