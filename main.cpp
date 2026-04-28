#include <iostream>
using namespace std;

int main() {
    double canhDay, chieuCao, dienTich;

    cout << "Nhap canh day: ";
    cin >> canhDay;

    cout << "Nhap chieu cao: ";
    cin >> chieuCao;

    dienTich = (canhDay * chieuCao) / 2;

    cout << "Dien tich tam giac la: " << dienTich << endl;

    return 0;
}