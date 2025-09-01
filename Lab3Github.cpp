#include <iostream>
using namespace std;

int main() {
    // 1. Dovzhyna v santymetrah ta milimetrah
    float metry;
    cout << "1. Vvedit dovzhynu v metrah: ";
    cin >> metry;
    cout << "   Dovzhyna = " << metry * 100 << " cm, "
        << metry * 1000 << " mm" << endl << endl;

    // 2. Ploshcha kola za radiusom
    float radius;
    cout << "2. Vvedit radius kola: ";
    cin >> radius;
    const float PI = 3.14159f;
    float ploshcha = PI * radius * radius;
    cout << "   Ploshcha kola = " << ploshcha << endl << endl;

    // 3. Sekundy = hodyny, khvylyny, sekundy
    int sekundy;
    cout << "3. Vvedit kilkistʹ sekund: ";
    cin >> sekundy;
    int h = sekundy / 3600;
    int m = (sekundy % 3600) / 60;
    int s = sekundy % 60;
    cout << "   Ekvivalent: " << h << " h "
        << m << " min " << s << " s" << endl << endl;

    // 4. Perevirka na parnistʹ
    int chislo;
    cout << "4. Vvedit tsile chislo: ";
    cin >> chislo;
    if (chislo % 2 == 0)
        cout << "   Chislo " << chislo << " ye parnym." << endl << endl;
    else
        cout << "   Chislo " << chislo << " ye neparnym." << endl << endl;

    // 5. Mala litera = velyka
    char litera;
    cout << "5. Vvedit malu literu angliysʹkoho alfabetu: ";
    cin >> litera;
    if (litera >= 'a' && litera <= 'z') {
        char velyka = litera - ('a' - 'A');
        cout << "   Velyka litera: " << velyka << endl;
    }
    else {
        cout << "   Tse ne mala litera angliysʹkoho alfabetu." << endl;
    }

    return 0;
}
