#include <Arduino.h>

// Константы для удобства
constexpr int LED_PIN = LED_BUILTIN; // Встроенные светодиод  (на плате Arduino UNO D3 - 13 пин)
constexpr int BLINK_DELAY = 500;     // Задержка в ms

void setup()
{
    // Настраиваем пин светодиода как выход
    pinMode(LED_PIN, OUTPUT);

    // Включаем последовательный порт на скорости 9600 бод
    Serial.begin(9600);
    Serial.println("Setup Complete. Loop() started.");
}

void loop()
{
    // debug cycle
    // Serial.println("Hello from the loop()");

    // Включаем светодиод
    digitalWrite(LED_PIN, HIGH);
    Serial.println("LED ON");
    delay(BLINK_DELAY);

    // Выключаем светодиод
    digitalWrite(LED_PIN, LOW);
    Serial.println("LED OFF");
    delay(BLINK_DELAY);
}
