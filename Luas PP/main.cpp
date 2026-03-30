#include <iostream>

using namespace std;

int main()
{
	int p, l, hasil;

	cout << "Program Menghitung Persegi Panjang" << endl;
	cout << "Masukkan Panjang Sisi :";
	cin >> p;

	cout << "Masukkan Lebar Sisi :";
	cin >> l;

	hasil = p * l;
	cout << "Luas Persegi Panjang :" << hasil << endl;

	return 0;
}