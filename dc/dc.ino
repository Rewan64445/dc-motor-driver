const int IN_LEFT  = 10; // U3
const int IN_RIGHT = 9;  // U1
const int SD_EN    = 8;  // common /SD

void setup() {
  pinMode(IN_LEFT, OUTPUT);
  pinMode(IN_RIGHT, OUTPUT);
  pinMode(SD_EN, OUTPUT);
  digitalWrite(SD_EN, HIGH);   // enable both drivers
  digitalWrite(IN_LEFT, LOW);
  digitalWrite(IN_RIGHT, LOW);
}

void driveForward(uint8_t duty){  // left PWM active
  analogWrite(IN_LEFT, duty);
  digitalWrite(IN_RIGHT, LOW);
}

void driveReverse(uint8_t duty){  // right PWM active
  analogWrite(IN_RIGHT, duty);
  digitalWrite(IN_LEFT, LOW);
}

void brake(){                     // both low (coast if your logic uses LO only)
  digitalWrite(IN_LEFT, LOW);
  digitalWrite(IN_RIGHT, LOW);
}

void loop() {
  // ramp forward
  for (int d=0; d<=255; d+=5){ driveForward(d); delay(20); }
  delay(500);
  brake(); delay(600);

  // ramp reverse
  for (int d=0; d<=255; d+=5){ driveReverse(d); delay(20); }
  delay(500);
  brake(); delay(600);
}
