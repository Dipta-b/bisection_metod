// CSE2302029067 Sree Dipta Banik
#include <iostream>
#include <iomanip>
using namespace std;

double f(double x)
{
    return x * x * x - x - 2;
}

bool validity(double a, double b)
{
    if (f(a) * f(b) > 0)
    {
        cout << "Invalid interval: f(a) and f(b) must have opposite signs." << endl;
        return 0;
    }
    return 1;
}

int main()
{
    double a, b, c, error;

    cout << "Enter interval (a and b): ";
    cin >> a >> b;

    cout << "Enter error tolerance: ";
    cin >> error;

    if (!validity(a, b))
        return 0;

    int iteration = 0;
    cout << fixed << setprecision(3);

    cout << "\nIteration\t" << setw(8) << "a"
         << "\t" << setw(8) << "b"
         << "\t" << setw(8) << "c"
         << "\t" << setw(10) << "f(c)" << endl;

    while ((b - a) >= error)
    {
        c = (a + b) / 2;
        double fc = f(c);

        cout << iteration++ << "\t\t"
             << setw(8) << a << "\t"
             << setw(8) << b << "\t"
             << setw(8) << c << "\t"
             << setw(10) << fc << endl;

        if (fc == 0.0)
            break;
        else if (f(a) * fc < 0)
            b = c;
        else
            a = c;
    }

    cout << "\nThe root is approximately: " << c << endl;

    return 0;
}
