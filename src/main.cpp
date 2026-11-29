#include <Arduino.h>

// Pengujian STM32F103C6T6
// LED onboard PC13 aktif-LOW

void setup() {
    pinMode(PC13, OUTPUT);
    digitalWrite(PC13, HIGH);
}

void loop() {
    digitalWrite(PC13, LOW);
    delay(1000);

    digitalWrite(PC13, HIGH);
    delay(1000);
}
