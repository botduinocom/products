#define SPEAKER_SWITCH 9
#define SPEAKER_PIN 10
#define SWITCH1  2
#define SWITCH2  3
#define SWITCH3  4
#define SWITCH4  5
#define SWITCH5  6
#define SWITCH6  7
#define SWITCH7  8
#define SWITCH8  11
#define SWITCH9  12
#define SWITCH10 13

void setup() {
  // put your setup code here, to run once:
  pinMode(SPEAKER_SWITCH, INPUT_PULLUP);
  pinMode(SWITCH1, INPUT_PULLUP);
  pinMode(SWITCH2, INPUT_PULLUP);
  pinMode(SWITCH3, INPUT_PULLUP);
  pinMode(SWITCH4, INPUT_PULLUP);
  pinMode(SWITCH5, INPUT_PULLUP);
  pinMode(SWITCH6, INPUT_PULLUP);
  pinMode(SWITCH7, INPUT_PULLUP);
  pinMode(SWITCH8, INPUT_PULLUP);
  pinMode(SWITCH9, INPUT_PULLUP);
  pinMode(SWITCH10, INPUT_PULLUP);
}

int f = 0;
unsigned long tStart = 0;
void loop() {
  // put your main code here, to run repeatedly:
  if(digitalRead(SPEAKER_SWITCH) == LOW) {
    if(digitalRead(SWITCH1) == LOW) {
      unsigned long t = millis() - tStart;
      f = wail(t);
    }
    else if(digitalRead(SWITCH2) == LOW) {
      unsigned long t = millis() - tStart;
      f = yelp(t);    
    }
    else if(digitalRead(SWITCH3) == LOW) {
      unsigned long t = millis() - tStart;
      f = piercer(t);    
    }
    else if(digitalRead(SWITCH4) == LOW) {
      unsigned long t = millis() - tStart;
      f = hilow(t);    
    }
    else if(digitalRead(SWITCH5) == LOW) {
      unsigned long t = millis() - tStart;
      f = y249(t);    
    }
    else if(digitalRead(SWITCH6) == LOW) {
      unsigned long t = millis() - tStart;
      f = simuatedMechanical(t);    
    }
    else if(digitalRead(SWITCH7) == LOW) {
      unsigned long t = millis() - tStart;
      f = pulsedAirhorn(t);    
    }
    else if(digitalRead(SWITCH8) == LOW) {
      unsigned long t = millis() - tStart;
      f = airhornHilow(t);    
    }
    else if(digitalRead(SWITCH9) == LOW) {
      unsigned long t = millis() - tStart;
      f = woop(t);    
    }
    else if(digitalRead(SWITCH10) == LOW) {
      unsigned long t = millis() - tStart;
      f = warble(t);    
    }
    tone(SPEAKER_PIN, f);
  }
  else {
    tStart = millis();
    f = 0;
    noTone(SPEAKER_PIN);
  }
}

int wail(unsigned long tMillis) {
  unsigned long periodMillis = 5000;
  tMillis = tMillis % periodMillis;
  if(tMillis < (periodMillis/2)) {
    float t = (float)tMillis / (periodMillis/2);
    return 750 + 750 * t ;
  }
  else {
    float t = ((float)tMillis / (periodMillis/2)) - 1;
    return 750 + 750 * (1 - t) ;
  }
}

int yelp(unsigned long tMillis) {
  unsigned long periodMillis = 333;
  tMillis = tMillis % periodMillis;
  if(tMillis < (periodMillis/2)) {
    float t = (float)tMillis / (periodMillis/2);
    return 750 + 750 * t ;
  }
  else {
    float t = ((float)tMillis / (periodMillis/2)) - 1;
    return 750 + 750 * (1 - t) ;
  }
}

int piercer(unsigned long tMillis) {
  unsigned long periodMillis = 80;
  tMillis = tMillis % periodMillis;
  if(tMillis < (periodMillis/2)) {
    float t = (float)tMillis / (periodMillis/2);
    return 750 + 750 * t ;
  }
  else {
    float t = ((float)tMillis / (periodMillis/2)) - 1;
    return 750 + 750 * (1 - t) ;
  }
}

int hilow(unsigned long tMillis) {  
  unsigned long periodMillis = 2000;
  tMillis = tMillis % periodMillis;
  if(tMillis < (periodMillis/2))
    return 612;
  else {
    return 512;  
  }
}

int y249(unsigned long tMillis) {
  unsigned long periodMillis = 250;
  tMillis = tMillis % periodMillis;
  if(tMillis < (periodMillis/2)) {
    float t = (float)tMillis / (periodMillis/2);
    return 750 + 750 * t ;
  }
  else {
    float t = ((float)tMillis / (periodMillis/2)) - 1;
    return 750 + 750 * (1 - t) ;
  }
}

int simuatedMechanical(unsigned long tMillis) {
  unsigned long periodMillis = 14000;
  tMillis = tMillis % periodMillis;
  if(tMillis < 4000) {
    float t = (float)tMillis / 4000;
    return 450 + 215 * t ;
  }
  else {
    float t = ((float)tMillis / 10000) - 0.4;
    return 450 + 215 * (1 - t) ;
  }
}

int pulsedAirhorn(unsigned long tMillis) {
  unsigned long periodMillis = 1000;
  tMillis = tMillis % periodMillis;
  if(tMillis < 150) {
    return 220;
  }
  else if(tMillis < 250) {
    return 0;
  }
  else if(tMillis < 750) {
    return 220;
  }
  else {
    return 0;
  }
}

int airhornHilow(unsigned long tMillis) {
  unsigned long periodMillis = 2000;
  tMillis = tMillis % periodMillis;
  if(tMillis < (periodMillis/2)) {
    return 220;
  }
  else {
    return 130;
  }
}

int woop(unsigned long tMillis) {
  unsigned long periodMillis = 250;
  float f = 2.0f;
  tMillis = tMillis % periodMillis;
  float t = tMillis*0.001f;
  return 500 + 600 * sin(2*PI*f*t);
}

int warble(unsigned long tMillis) {
  unsigned long periodMillis = 500;
  float f = 1.0f;
  tMillis = tMillis % periodMillis;
  float t = tMillis*0.001f;
  return 500 + 600 * sin(2*PI*f*t);
}

