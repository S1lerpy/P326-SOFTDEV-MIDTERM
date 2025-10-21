String receivedData = "";

int pin1 = 2;
int pin2 = 3;
int pin3 = 4;
int pin4 = 5;
int pin5 = 6;

void setup() {
  Serial.begin(9600);
  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin3, OUTPUT);
  pinMode(pin4, OUTPUT);
  pinMode(pin5, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    receivedData = Serial.readStringUntil('\n');
    receivedData.trim();

    if (receivedData == "Pattern 1") 
    pattern1();
    else if (receivedData == "Pattern 2") 
    pattern2();
    else if (receivedData == "Pattern 3") 
    pattern3();
    else if (receivedData == "Pattern 4") 
    pattern4();
    else if (receivedData == "Pattern 5") 
    pattern5();
    else if (receivedData == "OFF") 
    offLED();
  }
}

// ========== BASIC LED PATTERNS (no loops) ==========

void offLED() {
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, LOW);
  digitalWrite(pin3, LOW);
  digitalWrite(pin4, LOW);
  digitalWrite(pin5, LOW);
}

// Pattern 1: All ON for 1 second, then all OFF
void pattern1() {
  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin3, HIGH);
  digitalWrite(pin4, HIGH);
  digitalWrite(pin5, HIGH);
  delay(1000);
  offLED();
}

// Pattern 2: Alternate LEDs (odd ON)
void pattern2() {
  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, LOW);
  digitalWrite(pin3, HIGH);
  digitalWrite(pin4, LOW);
  digitalWrite(pin5, HIGH);
  delay(1000);
  offLED();
}

// Pattern 3: Alternate LEDs (even ON)
void pattern3() {
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin3, LOW);
  digitalWrite(pin4, HIGH);
  digitalWrite(pin5, LOW);
  delay(1000);
  offLED();
}

// Pattern 4: Center LED ON only
void pattern4() {
  offLED();
  digitalWrite(pin3, HIGH);
  delay(1000);
  offLED();
}

// Pattern 5: One by one ON (sequential, manual)
void pattern5() {
  digitalWrite(pin1, HIGH);
  delay(300);
  digitalWrite(pin2, HIGH);
  delay(300);
  digitalWrite(pin3, HIGH);
  delay(300);
  digitalWrite(pin4, HIGH);
  delay(300);
  digitalWrite(pin5, HIGH);
  delay(300);
  offLED();
}
