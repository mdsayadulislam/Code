
#include <iostream>
using namespace std;

int main() {
    int h1, m1, h2, m2;
    cin >> h1 >> m1 >> h2 >> m2;

    int start_total = h1 * 60 + m1;
    int end_total = h2 * 60 + m2;
    int duration;

    if (end_total > start_total) {
        duration = end_total - start_total;
    } else {
        duration = (24 * 60 - start_total) + end_total;
    }

    int hours = duration / 60;
    int minutes = duration % 60;

    cout << "O JOGO DUROU " << hours << " HORA(S) E " << minutes << " MINUTO(S)\n";

    return 0;
}
