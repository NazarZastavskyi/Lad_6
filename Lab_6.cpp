
#include <iostream>
#include <limits>
#include <cmath>
using namespace std;

const int MAX_SIZE = 50;

// Vvedennia rozmiru masyvu
int ReadSize()
{
    int n;

    do
    {
        cout << "Vvedit rozmir masyvu (2-50): ";

        if (!(cin >> n))
        {
            cout << "Pomylka! Vvedit tsile chyslo.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            n = 0;
        }
        else if (n < 2 || n > MAX_SIZE)
        {
            cout << "Rozmir mae buty vid 2 do 50!\n";
        }

    } while (n < 2 || n > MAX_SIZE);

    return n;
}

// Vvedennia elementiv masyvu
void InputArray(double a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        while (true)
        {
            cout << "a[" << i + 1 << "] = ";

            if (cin >> a[i] && isfinite(a[i]))
                break;

            cout << "Pomylka! Vvedit korektne chislo.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

// Vyvedennia masyvu
void OutputArray(const double a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << endl;
}

// Obr obka Array31
int ProcessArray31(const double a[], int n)
{
    int count = 0;

    cout << "Nomery elementiv u spadnomu poriadku: ";

    for (int i = n - 1; i >= 1; i--)
    {
        if (a[i] > a[i - 1])
        {
            cout << i + 1 << " ";
            count++;
        }
    }

    cout << "\nKilkist takich elementiv: " << count << endl;

    return count;
}

// Obr obka Array77
void ProcessArray77(double a[], int n)
{
    for (int i = 1; i < n - 1; i++)
    {
        if (a[i] < a[i - 1] && a[i] < a[i + 1])
        {
            a[i] = a[i] * a[i];
        }
    }
}

// Zavdannia 1
void Task1()
{
    double a[MAX_SIZE];
    int n;

    cout << "\n=== Zavdannia Array31 ===\n";

    n = ReadSize();
    InputArray(a, n);

    cout << "Pochatkovyi masyv: ";
    OutputArray(a, n);

    ProcessArray31(a, n);
}

// Zavdannia 2
void Task2()
{
    double a[MAX_SIZE];
    int n;

    cout << "\n=== Zavdannia Array77 ===\n";

    n = ReadSize();
    InputArray(a, n);

    cout << "Pochatkovyi masyv: ";
    OutputArray(a, n);

    ProcessArray77(a, n);

    cout << "Zminenyi masyv: ";
    OutputArray(a, n);
}

// Holovna funktsiia
int main()
{
    int choice;

    do
    {cout << "Laboratorna robota № 6 Zastavskogo Nazara (319 a)" << endl;
    
        cout << "\n===== MENU =====\n";
        cout << "1 - Zavdannia Array31\n";
        cout << "2 - Zavdannia Array77\n";
        cout << "0 - Vyhid\n";
        cout << "Vash vybir: ";

        if (!(cin >> choice))
        {
            cout << "Pomylka! Vvedit tsile chyslo.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice)
        {
        case 1:
            Task1();
            break;

        case 2:
            Task2();
            break;

        case 0:
            cout << "Zavershennia roboty programy.\n";
            break;

        default:
            cout << "Nepravильnyi vybir! Sprobuitе shche raz.\n";
        }

    } while (choice != 0);

    return 0;
}
