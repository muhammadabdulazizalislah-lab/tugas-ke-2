#include <iostream>
using namespace std;

int main() {
    int angka[] = { 10, 20, 30, 40, 50 };

    // Menghitung jumlah elemen array
    int jumlahElemen = sizeof(angka) / sizeof(angka[0]);

    cout << "Jumlah elemen dalam array adalah: " << jumlahElemen << endl;

    return 0;
}
