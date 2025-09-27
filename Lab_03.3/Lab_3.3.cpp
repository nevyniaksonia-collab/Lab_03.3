// Lab_3_3.cpp
// < Невиняк Софія >
// Лабораторна робота № 3.3
// Розгалуження, задане графіком функції.
// Варіант 21

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
    double x;
    double R;
    double y;

    cout << "Enter R = ";
    cin >> R;
    cout << "Enter x = ";
    cin >> x;

    if (R <= 0) {
        cout << "Error: R must be a positive number." << endl;
        return 1;
    }

    if (R == 6) {
        cout << "Error: R = 6 causes division by zero in the third branch." << endl;
        return 1;
    }

    if (x < -6 - R)
        y = -R;
    else
        if (x <= -6)
            y = -R - sqrt(R * R - pow(x + 6, 2));
        else
            if (x < -R)
                y = (R / (6 - R)) * (x + R);
            else
                if (x <= 0)
                    y = sqrt(R * R - x * x);
                else
                    if (x <= 3)
                        y = R - (R / 3) * x;
                    else
                        y = (R / 6) * (x - 3);

    cout << endl;
    cout << "Result: y = " << fixed << setprecision(6) << y << endl;

    return 0;
}
