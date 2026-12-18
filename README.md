# GUI Calculator

A C++ Raylib GUI calculator with a 4x4 button grid. Supports +, -, *, /, clear, and shows Error on division by zero.

## Student Details
- **Name:** Zoeya Shahid
- **Reg No:** 260201036
- **Section:** CS-07A

## GUI Library
Raylib 5.5

## Build
**Windows .exe (MinGW):**
```
x86_64-w64-mingw32-g++ main.cpp -o calculator.exe -I raylib-5.5_win64_mingw-w64/include -L raylib-5.5_win64_mingw-w64/lib -lraylib -lopengl32 -lgdi32 -lwinmm -static
```

**Linux / WSL:**
```
g++ main.cpp -o calculator -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
```

## Run
Double-click `calculator.exe`, or run `./calculator` in WSL.

## Note
Windows may show an unsigned-app warning. Click **More info**, then **Run anyway**.
