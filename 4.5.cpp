#include <iostream>
#include <iomanip>  
#include <time.h>   
#include <cmath>    


using namespace std;

int main()
{

    double x, y, R;

    cout << "Введіть параметр R (R > 0): ";
    cin >> R;

    // Перевірка, чи R додатне
    if (R <= 0) {
        cout << "Помилка: R має бути додатнім числом." << endl;
        return 1; 
    }

    srand((unsigned) time(NULL));

    // --- СПОСІБ 1: 10 пострілів з клавіатури ---
    cout << "\n--- Спосіб 1: Введення з клавіатури ---\n";
    for (int i = 0; i < 10; i++)
    {
        cout << "Постріл " << i + 1 << "/10:\n";
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;

        if ( ( (x*x + y*y <= R*R) && (y >= 0) ) ||
             ( (y <= 0) && (x >= -R) && (y >= x) ) )
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    cout << endl << fixed;

    // --- СПОСІБ 2: 10 випадкових пострілів ---
    cout << "\n--- Спосіб 2: Випадкові постріли в діапазоні [-" << R << "; " << R << "] ---\n";
    for (int i = 0; i < 10; i++)
    {

        x = (2.0 * R * rand() / RAND_MAX) - R;
        y = (2.0 * R * rand() / RAND_MAX) - R;


        if ( ( (x*x + y*y <= R*R) && (y >= 0) ) ||
             ( (y <= 0) && (x >= -R) && (y >= x) ) )

            cout << setw(8) << setprecision(4) << x << " "
                 << setw(8) << setprecision(4) << y << " " << "yes" << endl;
        else
            cout << setw(8) << setprecision(4) << x << " "
                 << setw(8) << setprecision(4) << y << " " << "no" << endl;
    }

    return 0; 
}