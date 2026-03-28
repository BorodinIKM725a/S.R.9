#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {
    int a[4][4], m = 0, s = 0;

    cout << "Matricya:\n";
    for (int i = 0; i < 4; i++) 
    {
        for (int j = 0; j < 4; j++) 
        {
            a[i][j] = rand() % 100;
            cout << a[i][j] << "\t";
            if (i == j) m += a[i][j];
            if (i + j == 3) s += a[i][j];
        }
        cout << "\n";
    }
    cout << "\nSuma golovnoyi diagonali: " << m;
    cout << "\nSuma pobichnoyi diagonali: " << s << "\n";
}