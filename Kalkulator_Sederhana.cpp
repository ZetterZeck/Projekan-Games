//TES SAJA

#include <iostream>

int Perhitungan(int a, int b, char operasi);

int main ()
{
    int a;
    int b;
    int jalan;
    char c;
    bool kondisi = true;
    while (kondisi)
    {
        std::cout << "Masukkan angka pertama: ";
        std::cin >> a;

        do
        {
            std::cout << "Operator yang digunakan (+ atau - atau / atau *) : ";
            std::cin >> c;
        } while (c != '+' && c != '-' && c != '/' && c != '*');

            std::cout << "Masukkan angka kedua: ";
            std::cin >> b;

        std::cout << "Hasil nya adalah: ";
        std::cout << Perhitungan(a,b,c);

        do
        {
            std::cout << "\nMau lanjut ? (0 untuk tidak dan 1 untuk iya) : ";
            std::cin >> jalan;
        } while (jalan != 0 && jalan != 1);
        if (jalan == 0)
        {
            std::cout << "Terimakasih sudah menjalankan program kalkulator sederhana :D";
            kondisi = false;
        }

    }
    

    return 0;
}

int Perhitungan(int a, int b, char operasi)
{
    switch (operasi)
    {
        case '+':
            return a + b;
            break;
        case '-':
            return a - b;
            break;
        case '/':
            return a / b;
            break;
        case '*':
            return a * b;
            break;
    }
}