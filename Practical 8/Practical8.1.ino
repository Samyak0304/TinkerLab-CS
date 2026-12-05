const int tempPin = A0;  // TMP36 temperature sensor output

const int led1 = 2;  // LED 1: 40°C to 50°C
const int led2 = 3;  // LED 2: 50°C to 60°C
const int led3 = 4;  // LED 3: 60°C to 70°C

float temperature;
int sensorValue;

void setup() {
  Serial.begin(9600);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
}

void loop() {

  // Read temperature sensor
  sensorValue = analogRead(tempPin);

  // Convert analog reading to voltage
  float voltage = sensorValue * (5.0 / 1023.0);

  // Convert voltage to temperature (TMP36)
  temperature = (voltage - 0.5) * 100.0;

  // Activate LEDs according to temperature
  if (temperature < 40) {
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
  }
  else if (temperature >= 40 && temperature < 50) {
    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
  }
  else if (temperature >= 50 && temperature < 60) {
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);
  }
  else if (temperature >= 60 && temperature <= 70) {
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
  }
  else {
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
  }

  // Display temperature in Serial Monitor
  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  delay(1000);
}
