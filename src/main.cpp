#include <Arduino.h>

// Визначення пінів (konstantes для ясності коду)
#define LED1_PIN 16
#define LED2_PIN 17
#define PIN_BUTTON 21
#define BOOT_BUTTON 0

int interval = 0;

void setup() {
  Serial.begin(115200);
  delay(1000); // ініціалізація серіал

  pinMode(LED1_PIN, OUTPUT);
  pinMode(LED2_PIN, OUTPUT);
  pinMode(PIN_BUTTON, INPUT);
  pinMode(BOOT_BUTTON, INPUT_PULLUP);
}

void loop() {

  if (digitalRead(PIN_BUTTON) == HIGH ) {
     interval = 200;
     Serial.println("Швидкий режим");
     delay(200); // антидребезг
  }
  
  if (digitalRead(BOOT_BUTTON) == LOW ) {
    interval = 1000;
     Serial.println("Повільний режим");
    delay(200);
  }
    digitalWrite(LED1_PIN, HIGH);
    digitalWrite(LED2_PIN, HIGH);
    delay(interval);
    digitalWrite(LED1_PIN, LOW);
    digitalWrite(LED2_PIN, LOW);
    delay(interval);
    if (digitalRead(PIN_BUTTON) == HIGH && digitalRead(BOOT_BUTTON) == LOW) {
    interval = 0;
     Serial.println("Початковий режим");
    delay(200);
    }
  }