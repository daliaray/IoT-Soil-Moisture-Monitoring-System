const int soilMoisturePin = A0;  // Define the analog pin
const int buzzerPin = D1;        // Define the pin for the buzzer
const int ledPin = D2;           // Define the pin for the LED

void setup() {
  Serial.begin(115200);
  pinMode(soilMoisturePin, INPUT);
  pinMode(buzzerPin, OUTPUT);  // Set buzzer pin as output
  pinMode(ledPin, OUTPUT);     // Set LED pin as output
}

void loop() {
  int soilMoistureValue = analogRead(soilMoisturePin);  // Read the sensor value
  Serial.print("Soil Moisture Value: ");
  Serial.println(soilMoistureValue);  // Print the sensor value
  
  // Check if soil moisture value is below a certain threshold
  if (soilMoistureValue > 30) {  // Adjust this threshold according to your sensor
    // If soil moisture is below the threshold, activate the buzzer and LED
    digitalWrite(buzzerPin, HIGH);  // Turn on the buzzer
    digitalWrite(ledPin, HIGH);     // Turn on the LED
  } else {
    // Otherwise, turn off the buzzer and LED
    digitalWrite(buzzerPin, LOW);  // Turn off the buzzer
    digitalWrite(ledPin, LOW);     // Turn off the LED
  }
  
  delay(2000);  // Wait for 2 seconds before the next reading
}

