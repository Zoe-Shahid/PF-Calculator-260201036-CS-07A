
#include "raylib.h"
#include <string>
using namespace std;

double calculate(double a, double b, char op) {
 if (op == '+') return a + b;
    if (op == '-') return a - b;
  if (op == '*') return a * b;
    if (op == '/') return a / b; 
 return b;
}

int main() {
  InitWindow(320, 440, "My Calculator");
    SetTargetFPS(60);

 string labels[16] = { "7", "8", "9", "/",
                          "4", "5", "6", "*",
    "1", "2", "3", "-",
                        "C", "0", "=", "+" };

 string screen = "0";    
    double firstNum = 0;     
  char op = ' ';           
    bool newNumber = true;   

 while (!WindowShouldClose()) {
      if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {
       int mx = GetMouseX();
          int my = GetMouseY();

    for (int i = 0; i < 16; i++) {
          int row = i / 4;
      int col = i % 4;
             int x = 10 + col * 75;
        int y = 100 + row * 70;

 if (mx >= x && mx <= x + 65 && my >= y && my <= y + 60) {
       string b = labels[i];

    if (b == "C") {
          screen = "0";
       firstNum = 0;
          op = ' ';
       newNumber = true;
    }
      else if (b == "+" || b == "-" || b == "*" || b == "/" || b == "=") {
          if (screen == "Error") screen = "0";
          double current = stod(screen);

       if (op != ' ') {
          if (op == '/' && current == 0) {
               screen = "Error";
            op = ' ';
               newNumber = true;
            continue;
          }
           firstNum = calculate(firstNum, current, op);
       } else {
          firstNum = current;
       }

           screen = to_string(firstNum);
        while (screen.back() == '0') screen.pop_back();
          if (screen.back() == '.') screen.pop_back();

       if (b == "=") op = ' ';
          else op = b[0];
       newNumber = true;
      }
    else {  
       if (newNumber || screen == "0" || screen == "Error") {
          screen = b;
       newNumber = false;
       } else {
          screen = screen + b;
       }
    }
   }
  }
 }
 
    BeginDrawing();
 ClearBackground(RAYWHITE);

       DrawRectangle(10, 20, 300, 60, BLACK);
    DrawText(screen.c_str(), 20, 35, 30, GREEN);

 for (int i = 0; i < 16; i++) {
      int x = 10 + (i % 4) * 75;
   int y = 100 + (i / 4) * 70;
       DrawRectangle(x, y, 65, 60, DARKGRAY);
    DrawText(labels[i].c_str(), x + 25, y + 18, 24, WHITE);
 }

    EndDrawing();
 }

 CloseWindow();
    return 0;
}
