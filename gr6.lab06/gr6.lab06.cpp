
#include <iostream>
#include <string>
using namespace std;
int main()

{

    //zad 1
    /*
    int a;
    int b;
    a = 7;
    b = 2;

    cout << a/b << endl;
    cout << static_cast<double>(a) / b;
    cout << static_cast<double> (a / b);

    return 0;
    */

   // zad2
    /*
    double a = 3.99;
    cout << static_cast<int> (a);
    */

    //zad 3

    /*
    char znak = 'A';
        int kod = static_cast<int>(znak);
    cout << "znak " << znak << "po zmianie na int " << kod << endl;

    int a;
        a = 66;
        char znak2 = static_cast<char>(a);
        cout << "liczba " << a << "po zmianie na char " << znak2 << endl;
        return 0;
    */

    //zad 4

    /*
    int suma = 7;
    int liczba = 2;

    double sredniabezrzut = suma / liczba;
    cout << "Œrednia bez rzutowania: " << sredniabezrzut << endl;

    double sredniazrzut = static_cast<double> (suma) / liczba;
    cout << "Œrednia z rzutowaniem: " << sredniazrzut << endl;

    return 0;
    */

    //zad 5

    /*
    int liczbazad;
    int liczbazrobionychzad;

    cout << "Podaj liczbe zrobionych zadan: ";
    cin >> liczbazrobionychzad;

    cout << "Podaj liczbe wszystkich zadan: ";
    cin >> liczbazad;

    if (liczbazad == 0) {
        cout << " liczba zadan nie moze wynosiæ 0" << endl;
    }
    else
        int procentzadwykonanych = (liczbazrobionychzad / liczbazad) * 100;
        double procentzadwykonanych = static_cast<double>(liczbazrobionychzad) / liczbazad * 100;
    cout << "wykonales " << procentzadwykonanych << "%" << " zadan" << endl;
    return 0;
    */

    //zad 6

    /*
    string tekst;
    cout << "wpisz tekst: " << endl;
    getline (cin, tekst);
    cout << endl;
    cout << "dlugosc tekstu " << tekst.length() << endl;
    */

}

