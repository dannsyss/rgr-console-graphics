# RGR - console graphics demo

Computing assignment (расчётно-графическая работа): drawing a picture in the
Windows console by painting character cells with background colours.

## How it works

The image is stored as a 25x44 matrix of colour codes. `picture()` walks the
matrix, sets the console text attributes for each cell with `SetConsoleTextAttribute`
and prints a space, so every cell becomes a coloured pixel. A second screen
shows an animated variant built from the same technique.

## Build

Open `ConsoleApplication1.sln` in Visual Studio and build for x64. Windows only:
the code uses `windows.h` and `conio.h`.

## Note

The console font has to be a raster font for the square cells to line up;
the output also depends on the terminal width (44 columns).
