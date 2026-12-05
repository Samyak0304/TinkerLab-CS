const int ldrPin = A0;
const int ledPin = 9;

int ldrValue = 0;
int threshold = 500;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  ldrValue = analogRead(ldrPin);

  Serial.print("LDR Value: ");
  Serial.println(ldrValue);

  if (ldrValue < threshold) {
    digitalWrite(ledPin, HIGH);
    Serial.println("Darkness Detected - Light ON");
  }
  else {
    digitalWrite(ledPin, LOW);
    Serial.println("Daylight Detected - Light OFF");
  }

  delay(1000);
}
