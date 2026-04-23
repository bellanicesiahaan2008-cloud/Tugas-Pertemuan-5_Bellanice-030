#include <iostream>
#include <cstdlib>
using namespace std;

int main () {
    system ("cls");

    string nama = "HELLO"; // panjang array 5 dan index nya 6
    string nami = "WORLD"; 

    string namo = nami;

    cout << nama.length() << endl;
    cout << nami.length() << endl;
    cout << (nama+nami).length() << endl;

    cout << nama.substr(1,3);

}