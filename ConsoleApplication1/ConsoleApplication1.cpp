#define _USE_MATH_DEFINES
#include <conio.h>
#include <locale.h>
#include <math.h>
#include <windows.h>

#include <cmath>
#include <iostream>
#include <string>

using namespace std;
HANDLE handle;

void picture() {
    system("cls");

    string mask[25][44] = {
        {"40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40",
         "40", "40", "40", "40", "40", "40", "40", "47", "47", "47", "47",
         "47", "47", "47", "47", "40", "40", "40", "40", "40", "40", "40",
         "40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40",
         "40", "40", "40", "47", "47", "47", "47", "40", "40", "44", "44",
         "44", "44", "40", "40", "47", "47", "47", "47", "40", "40", "40",
         "40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "44", "44", "40", "40", "44", "44", "40", "40",
         "47", "47", "44", "44", "40", "40", "44", "44", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "47",
         "47", "44", "44", "40", "40", "40", "40", "44", "44", "47", "47",
         "47", "47", "44", "44", "40", "40", "40", "40", "44", "44", "47",
         "47", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "47",
         "47", "40", "40", "40", "40", "40", "40", "44", "44", "44", "44",
         "44", "44", "44", "44", "40", "40", "40", "40", "40", "40", "47",
         "47", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "40", "40", "40", "40", "47", "47", "40",
         "40", "44", "44", "44", "44", "40", "40", "40", "40", "40", "40",
         "40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "40", "40", "40", "40", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "40", "40", "40", "40", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "44", "44", "40", "40",
         "44", "44", "44", "44", "44", "44", "40", "40", "44", "44", "40",
         "40", "47", "47", "40", "40", "40", "40", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "40", "40", "40", "40", "47", "47", "40",
         "40", "44", "44", "44", "44", "40", "40", "44", "44", "40", "40",
         "44", "44", "41", "41", "44", "44", "40", "40", "44", "44", "40",
         "40", "47", "47", "40", "40", "40", "40", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "40", "40", "40", "40", "47", "47", "47",
         "47", "47", "47", "47", "47", "47", "47", "47", "47", "47", "47",
         "47", "47", "47", "47", "47", "47", "47", "47", "47", "47", "47",
         "47", "47", "47", "40", "40", "40", "40", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "47", "47", "47", "47", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40",
         "40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "47", "47", "47", "47", "40", "40", "40", "40"},
        {"40", "40", "47", "47", "40", "40", "40", "40", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "44", "44", "44", "44",
         "44", "44", "44", "44", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "40", "40", "40", "40", "47", "47", "40", "40"},
        {"40", "40", "47", "47", "40", "40", "40", "40", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40",
         "40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "40", "40", "40", "40", "47", "47", "40", "40"},
        {"40", "40", "47", "47", "40", "40", "40", "40", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "44", "44", "44", "44",
         "44", "44", "44", "44", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "40", "40", "40", "40", "47", "47", "40", "40"},
        {"40", "40", "47", "47", "47", "47", "47", "47", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40",
         "40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "47", "47", "47", "47", "47", "47", "40", "40"},
        {"40", "40", "40", "40", "47", "47", "40", "40", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "44", "44", "40", "40",
         "40", "40", "44", "44", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "40", "40", "47", "47", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "47", "47", "40", "40", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "44", "44", "40", "40",
         "40", "40", "44", "44", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "40", "40", "47", "47", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "47", "47", "40", "40", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40",
         "40", "40", "40", "40", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "40", "40", "47", "47", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "47", "47", "40", "40", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "44", "44", "44", "44",
         "44", "44", "44", "44", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "40", "40", "47", "47", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "47", "47", "40", "40", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "44", "44", "40", "40",
         "47", "47", "44", "44", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "40", "40", "47", "47", "40", "40", "40", "40"},
        {"40", "40", "40", "40", "47", "47", "47", "47", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "44", "44", "47", "47",
         "40", "40", "44", "44", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "47", "47", "47", "47", "40", "40", "40", "40"},
        {"40", "40", "47", "47", "40", "40", "40", "40", "47", "47", "40",
         "40", "40", "40", "40", "40", "40", "40", "44", "44", "44", "44",
         "44", "44", "44", "44", "40", "40", "40", "40", "40", "40", "40",
         "40", "47", "47", "40", "40", "40", "40", "47", "47", "40", "40"},
        {"40", "40", "47", "47", "40", "40", "40", "40", "47", "47", "47",
         "47", "47", "47", "47", "47", "47", "47", "47", "47", "47", "47",
         "47", "47", "47", "47", "47", "47", "47", "47", "47", "47", "47",
         "47", "47", "47", "40", "40", "40", "40", "47", "47", "40", "40"},
        {"47", "47", "40", "40", "40", "40", "40", "40", "47", "47", "40",
         "40", "40", "40", "40", "40", "47", "47", "40", "40", "40", "40",
         "40", "40", "40", "40", "47", "47", "40", "40", "40", "40", "40",
         "40", "47", "47", "40", "40", "40", "40", "40", "40", "47", "47"},
        {"47", "47", "40", "40", "40", "40", "40", "40", "47", "47", "40",
         "40", "40", "40", "47", "47", "40", "40", "40", "40", "40", "40",
         "40", "40", "40", "40", "40", "40", "47", "47", "40", "40", "40",
         "40", "47", "47", "40", "40", "40", "40", "40", "40", "47", "47"},
        {"47", "47", "47", "47", "47", "47", "47", "47", "47", "47", "40",
         "40", "40", "40", "47", "47", "47", "47", "47", "47", "47", "47",
         "47", "47", "47", "47", "47", "47", "47", "47", "40", "40", "40",
         "40", "47", "47", "47", "47", "47", "47", "47", "47", "47", "47"}};

    COORD position = {0, 0};  // Позиция x и y
    SetConsoleCursorPosition(handle, position);

    string s = "";
    string k = "";

    for (int short y = 0; y < 60; y++) {
        for (int i = 0; i < 25; i++) {
            for (int j = 0; j < 44; j++) {
                s = s + "\x1B[" + mask[i][j] + "m \033[0m";
            };
            cout << k + s << endl;
            s = "";
        }
        k = k + " ";
        position = {0, 0};
        SetConsoleCursorPosition(handle, position);
    }

    _getch();
}

void table() {
    system("cls");

    // Вар. 10
    // a = 1
    // b = 4
    // n = 20
    // F1(x) = 1 / (1 + sqrt(x))
    // F2(x) = 2^x / (1 - 4^x)

    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    printf("   Таблица значений функций\n\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN);
    printf("   F1(x) = 1 / (1 + sqrt(x))\n");
    printf("   F2(x) = 2^x / (1 - 4^x)\n");

    double minF1, minF2, maxF1, maxF2;
    float dx;
    int i = 0, n = 20, a = 1, b = 4;

    dx = fabs(b - a) / (n - 1);

    float x[21], f1[20], f2[20];

    x[0] = a;

    for (i = 0; i < n; i++) {
        f1[i] = 1 / (1 + sqrt(x[i]));
        f2[i] = pow(2, x[i]) / (1 - pow(4, x[i]));
        if (i == 0) {
            minF1 = f1[i];
            minF2 = f2[i];
            maxF1 = f1[i];
            maxF2 = f2[i];
        }
        if (minF1 < f1[i])
            minF1 = f1[i];
        if (minF2 < f2[i])
            minF2 = f2[i];
        if (maxF1 > f1[i])
            maxF1 = f1[i];
        if (maxF2 > f2[i])
            maxF2 = f2[i];

        x[i + 1] = x[i] + dx;
    }
    SetConsoleTextAttribute(hConsole, FOREGROUND_INTENSITY);
    printf(" ____________________________________ \n");
    printf("| I |      X |        F1 |        F2 | \n");
    printf("|---|--------|-----------|-----------| \n");

    for (i = 0; i < n; i++) {
        printf("|%3d|%8.3f|", i + 1, x[i]);
        if (f1[i] == minF1) {
            SetConsoleTextAttribute(hConsole, FOREGROUND_RED);
            printf_s("%11.4f", minF1);
            SetConsoleTextAttribute(hConsole, FOREGROUND_INTENSITY);
            printf_s("|");
        } else if (f1[i] == maxF1) {
            SetConsoleTextAttribute(hConsole,
                                    FOREGROUND_GREEN | FOREGROUND_INTENSITY);
            printf("%11.4f", maxF1);
            SetConsoleTextAttribute(hConsole, FOREGROUND_INTENSITY);
            printf("|");
        } else
            printf("%11.4f|", f1[i]);
        if (f2[i] == minF2) {
            SetConsoleTextAttribute(hConsole, FOREGROUND_RED);
            printf("%11.4f", minF2);
            SetConsoleTextAttribute(hConsole, FOREGROUND_INTENSITY);
            printf("|\n");
        } else if (f2[i] == maxF2) {
            SetConsoleTextAttribute(hConsole,
                                    FOREGROUND_GREEN | FOREGROUND_INTENSITY);
            printf("%11.4f", maxF2);
            SetConsoleTextAttribute(hConsole, FOREGROUND_INTENSITY);
            printf("|\n");
        } else
            printf("%11.4f|\n", f2[i]);
    }

    printf(" ____________________________________ \n\n");

    printf_s("Максимальное значение функций выделено \x1b[31mкрасным\x1b[0m\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_INTENSITY);
    printf_s("Минимальное значение функций выделено \x1b[32mзеленым\x1b[0m\n");

    _getch();
}

float Func1(float x) {
    return 1;
}

float Func2(float x) {
    return cos(x);
}

void graph() {
    system("cls");

    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE);
    printf("-~-~- Графики функций -~-~-\n");
    float x, b, a;
    a = -15;
    b = 15;
    HDC screen = GetDC(GetConsoleWindow());
    HPEN pen_white = CreatePen(PS_DASH, 2, RGB(255, 255, 255));
    HPEN pen1 = CreatePen(PS_DASH, 3, RGB(55, 0, 255));
    HPEN pen2 = CreatePen(PS_DASH, 3, RGB(55, 100, 200));
    SelectObject(screen, pen_white);
    const int zero_x = 500;
    const int zero_y = 300;

    // Линия ОУ
    MoveToEx(screen, zero_x - 200, zero_y, NULL);
    LineTo(screen, zero_x + 200, zero_y);

    // Линия ОХ
    MoveToEx(screen, zero_x, zero_y - 200, NULL);
    LineTo(screen, zero_x, zero_y + 200);

    // Стрелка У
    MoveToEx(screen, zero_x + 200 - 25, zero_y + 10, NULL);
    LineTo(screen, zero_x + 200, zero_y);
    LineTo(screen, zero_x + 200 - 25, zero_y - 10);

    // Стрелка Х
    MoveToEx(screen, zero_x + 10, zero_y - 200 + 25, NULL);
    LineTo(screen, zero_x, zero_y - 200);
    LineTo(screen, zero_x - 10, zero_y - 200 + 25);

    // X Y 0 у осей
    SetBkMode(screen, TRANSPARENT);
    SetTextColor(screen, RGB(255, 255, 255));
    TextOut(screen, zero_x + 10, zero_y - 200, L"y", 1);
    SetTextColor(screen, RGB(255, 255, 255));
    TextOut(screen, zero_x + 200, zero_y + 5, L"x", 1);
    SetTextColor(screen, RGB(255, 255, 255));
    TextOut(screen, zero_x + 5, zero_y + 5, L"0", 1);

    // Названия графиков
    SetBkMode(screen, TRANSPARENT);
    SetTextColor(screen, RGB(55, 0, 255));
    TextOut(screen, zero_x + 80, zero_y - 60, L"1 / (1 + sqrt(x))", 20);
    SetTextColor(screen, RGB(50, 100, 200));
    TextOut(screen, zero_x - 150, zero_y + 35, L"2^x / (1 - 4^x)", 15);

    // График 1
    SelectObject(screen, pen1);
    for (x = a; x <= b; x += 0.001) {
        MoveToEx(screen, 15 * x + zero_x, (-1 / (1 + sqrt(x))) * 100 + zero_y,
                 NULL);
        LineTo(screen, 15 * x + zero_x, (-1 / (1 + sqrt(x))) * 100 + zero_y);
    }

    // График 2
    SelectObject(screen, pen2);
    for (x = a; x <= b; x += 0.001) {
        MoveToEx(screen, 15 * x + zero_x,
                 -1 * (pow(2, x) / (1 - pow(4, x))) * 100 + zero_y, NULL);
        LineTo(screen, 15 * x + zero_x,
               -1 * (pow(2, x) / (1 - pow(4, x))) * 100 + zero_y);
    }
    _getch();
}

float f(float x) {
    return (pow(2, x) - 3 * x - 2);
}

void equation() {
    system("cls");
    setlocale(LC_ALL, "RUS");
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    printf("-~-~- Уравнение -~-~-\n\n");
    float a, b, x, e = 0.001;
    printf("\x1b[36mВведите нижний предел: ");
    scanf_s("%f", &a);
    printf("Введите верхний предел: ");
    scanf_s("%f", &b);
    float a1 = a;
    float b1 = b;
    if (f(a) * f(b) < 0) {
        printf("\n");
        SetConsoleTextAttribute(hConsole,
                                FOREGROUND_BLUE | FOREGROUND_INTENSITY);
        printf("-~-~- Решение уравнения 5*x - exp^x - 2*x*sqrt(x) -~-~-\n\n");
        printf("1) Метод половинного деления:\n");
        printf("Интервал: [%.0f;%.0f]\n", a, b);
        printf("Точность: %.3f\n", e);

        while (true) {
            x = (float)(a + b) / 2;
            if (fabs(f(x)) < e)
                break;
            if (f(a) * f(x) < 0) {
                a = a;
                b = x;
            } else {
                a = x;
                b = b;
            }
        }

        printf("Корень уравнения: %f\n\n", x);
        x = 0;
        printf("2) Метод хорд:\n");
        printf("Интервал: [%.0f;%.0f]\n", a1, b1);
        printf("Точность: %1.3f\n", e);

        while (true) {
            x = (float)((a1 * f(b1) - b1 * f(a1)) / (f(b1) - f(a1)));
            if (fabs(f(x)) < e)
                break;
            if (f(a1) * f(x) < 0) {
                a1 = a1;
                b1 = x;
            } else {
                a1 = x;
                b1 = b;
            }
        }
        printf("Корень уравнения: %f\n\n", x);
    } else {
        printf("Условие не выполненяется: неправильный промежуток\n\n");
    }
    SetConsoleTextAttribute(
        hConsole, FOREGROUND_BLUE | FOREGROUND_GREEN | FOREGROUND_INTENSITY);

    _getch();
}

float fu(float x) {
    return (pow(M_E, -x) * log(x + 1));
}

float integral1(float a, float b, int n) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    int i;
    float Int1 = 0, step;
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    printf("-~-~- Интегрирование функции pow(e, -x) * ln(x + 1) -~-~-\n\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    printf("a = %f  b = %f\n\n", a, b);
    printf("Количество итераций: %d\n\n", n);
    printf("1) Метод прямоугольников:\n");
    step = (b - a) / n;
    for (i = 0; i < n; i++) {
        Int1 += fu(a + step * (i + 0.5));
    }
    Int1 *= step;
    printf("Значение интеграла - ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    return Int1;
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_INTENSITY);
}

float integral2(float a, float b, int n) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    float y, dy, Int2;
    dy = (b - a) / n;
    y = fu(a) + fu(b);
    for (int i = 1; i < n; i++) {
        y += 2 * (fu(a + dy * i));
    }
    Int2 = (b - a) / (2 * n) * y;
    printf("2) Метод трапеций:\n");
    printf("Значение интеграла - ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    return Int2;
    printf("\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_INTENSITY);
}

void integral() {
    system("cls");
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    printf("-~-~- Интеграл -~-~-\n\n");
    SetConsoleTextAttribute(
        hConsole, FOREGROUND_BLUE | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    float a1, b1, n1;
    setlocale(LC_ALL, "rus");
    printf("Введите нижнюю границу интеграла: ");
    scanf_s("%f", &a1);
    printf("Введите верхнюю границу интеграла: ");
    scanf_s("%f", &b1);
    printf("Введите количество итераций: ");
    scanf_s("%f", &n1);
    printf("\n");
    printf("%f \n\n", integral1(a1, b1, n1));
    printf("%f \n\n", integral2(a1, b1, n1));
    SetConsoleTextAttribute(
        hConsole, FOREGROUND_BLUE | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    system("pause");
}

void author() {
    system("cls");
    setlocale(LC_ALL, "RUS");
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_INTENSITY);

    printf(">> -~-~- Об авторе -~-~-\n\n");
    printf(
        "\t\t\t\x1b[5m\x1b[94m- ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ "
        "- ~\x1b[0m\n\n");
    printf(
        "\t\t\t\x1b[5m\x1b[94m= = = = = = = = = = = = = = = = = = = = = = = = "
        "= =\x1b[0m\n\n");
    printf(
        "\t\t\t\x1b[36mРасчётно-графическая работа по "
        "программированию\x1b[0m\t\t\n\n");
    printf(
        "\t\t\t\x1b[34m Омский Государстевнный Технический "
        "Университет\t\t\n\n");
    printf("\t\t\t\t\tГруппа: ИВТ-223\n\n");
    printf("\t\t\t\t\t   Сысолятин\n");
    printf("\t\t\t\t\t   Данила\n");
    printf("\t\t\t\t\t   Николаевич\x1b[0m\n\n");
    printf(
        "\t\t\t\x1b[5m\x1b[94m= = = = = = = = = = = = = = = = = = = = = = = = "
        "= =\x1b[0m\n\n");
    printf(
        "\t\t\t\x1b[5m\x1b[94m- ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ - ~ "
        "- ~\x1b[0m\n\n");
    SetConsoleTextAttribute(
        hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);

    _getch();
}

void exit() {
    {
    }
    exit(0);
}

void select(int position) {
    switch (position) {
        case 0:
            picture();
            break;
        case 1:
            table();
            break;
        case 2:
            graph();
            break;
        case 3:
            equation();
            break;
        case 4:
            integral();
            break;
        case 5:
            author();
            break;
        case 6:
            exit();
            break;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    handle = GetStdHandle(STD_OUTPUT_HANDLE);

    WORD active = FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN;
    WORD nactive = FOREGROUND_INTENSITY | FOREGROUND_INTENSITY;

    string lines[] = {"\t-~-~- Графическая заставка -~-~-",
                      "\t-~-~- Таблица -~-~-",
                      "\t-~-~- Графики -~-~-",
                      "\t-~-~- Уравнение -~-~-",
                      "\t-~-~- Интеграл -~-~-",
                      "\t-~-~- Об авторе -~-~-",
                      "\t-~-~- Выход -~-~-"};
    int position = 0;
    char code;

    while (true) {
        system("cls");
        printf("\n\t\t\t     \x1b[36m-~-~- Главное меню -~-~-\n\n");
        for (int i = 0; i < 7; i++) {
            if (position == i)
                SetConsoleTextAttribute(handle, active);
            else
                SetConsoleTextAttribute(handle, nactive);
            cout << "\t\t >> " << lines[i] << endl << endl;
        }
        code = _getch();
        if (code == 72) {
            if (position == 0) {
                position = 6;
            } else
                position--;
        }
        if (code == 80) {
            if (position == 6) {
                position = 0;
            } else
                position++;
        }
        if (code == 13)
            select(position);
        if (code == 27)

            exit();
    }
}