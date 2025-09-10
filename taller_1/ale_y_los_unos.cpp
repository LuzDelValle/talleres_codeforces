#include <iostream>
#include <vector>
using namespace std;

int longitud(int n){        // dado el entero n calculamos la longitud de la lista generada
    if(n <= 1){
        return 1;
    }
    return 2*longitud(n/2) + 1;
}

int cantidad_unos(int n,int l, int r){
    if(n==1){
        return 1;
    }
    if(n==0){
        return 0;
    }
    int longitud_intervalo = longitud(n);
    int mitad = (longitud_intervalo+1)/2;
    if(l<= mitad  && mitad<=r){ 
        return cantidad_unos(n/2, l, mitad) + n%2 + cantidad_unos(n/2, l - mitad, r - mitad);
    }
    else if(mitad<l){
        return cantidad_unos(n/2, mitad - l, mitad - r);
    }
    else{
        return cantidad_unos(n/2, l, r);
    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, l, r;               // n: semilla 
    cin >> n >> l >> r;

    int suma=cantidad_unos(n,l,r);

    cout << suma<< "\n";
    return 0;
}