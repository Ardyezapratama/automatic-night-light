#define READ_PIN A0
#define LED_PIN 2
int value;

void setup() {
  pinMode(READ_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  value = analogRead(READ_PIN);
  if (value < 10) {
    digitalWrite(LED_PIN, HIGH);
  }else {
    digitalWrite(LED_PIN, LOW);
  }
}
