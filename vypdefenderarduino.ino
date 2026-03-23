#include <Keyboard.h>

void setup() {
    Keyboard.begin();
    delay(3000);
    
    // Win + D (minimalizace oken)
    Keyboard.press(KEY_LEFT_GUI);
    Keyboard.press('d');
    delay(100);
    Keyboard.releaseAll();
    delay(500);
    
    // Windows + X
    Keyboard.press(KEY_LEFT_GUI);
    Keyboard.press('x');
    delay(100);
    Keyboard.releaseAll();
    delay(500);
    
    // Stisk 'a' (PowerShell jako správce)
    Keyboard.press('a');
    delay(100);
    Keyboard.releaseAll();
    delay(2000);
    
    // Napsat "zab" - pro českou klávesnici přehozené Y a Z
    Keyboard.print("yab");
    delay(500);
    
    // Šipka dolů
    Keyboard.press(KEY_DOWN_ARROW);
    delay(100);
    Keyboard.releaseAll();
    delay(500);
    
    // Enter
    Keyboard.press(KEY_RETURN);
    delay(100);
    Keyboard.releaseAll();
    delay(2000);
    
    // 6x TAB
    for(int i = 0; i < 6; i++) {
        Keyboard.press(KEY_TAB);
        delay(100);
        Keyboard.releaseAll();
        delay(200);
    }
    delay(400);
    
    // Enter
    Keyboard.press(KEY_RETURN);
    delay(100);
    Keyboard.releaseAll();
    delay(500);
    
    // 4x TAB
    for(int i = 0; i < 5; i++) {
        Keyboard.press(KEY_TAB);
        delay(200);
        Keyboard.releaseAll();
        delay(300);
    }
    delay(500);

    Keyboard.press(KEY_RETURN);
    delay(100);
    Keyboard.releaseAll();
    delay(300);
    delay(500);
    
    // Mezerník (opraveno)
    Keyboard.press(' ');
    delay(100);
    Keyboard.releaseAll();
    delay(500);
    
    // Šipka doleva
    Keyboard.press(KEY_LEFT_ARROW);
    delay(100);
    Keyboard.releaseAll();
    delay(500);
    
    // Enter
    Keyboard.press(KEY_RETURN);
    delay(200);
    Keyboard.releaseAll();
    delay(500);
    
    // Alt + F4 (první)
    Keyboard.press(KEY_LEFT_ALT);
    Keyboard.press(KEY_F4);
    delay(200);
    Keyboard.releaseAll();
    delay(500);
    
    // Alt + F4 (druhý)
    Keyboard.press(KEY_LEFT_ALT);
    Keyboard.press(KEY_F4);
    delay(200);
    Keyboard.releaseAll();
}

void loop() {}