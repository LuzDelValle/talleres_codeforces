#include <iostream>
#include <stack>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int x, y;               // x: numero de Carlos  y: numero a obtener  
    cin >> x >> y;

    stack<int> transformacion;
    transformacion.push(y);


    while(x<y){     // decidir el precesor de y 
        if (y % 2 ==0){ // si es par se obtudo de multiplicar por 2 
            y = y/2;
        }
            else if (y % 10 == 1){  // si finaliza en 1 se obtuvo de multiplicar por 10 y sumar 1 
                y = (y-1) / 10;
            }
            else {
                break; // si no paso ninguna de las 2 no se puede obtener a partir de esas operaciones
            }
        transformacion.push(y); // agregar el paso anterior 
        }

    if (x==y){
        if(transformacion.size() == 1){
             transformacion.push(y);
        }
        cout << "YES" << "\n";
        cout << transformacion.size() << "\n";
        while(not transformacion.empty()){
            int n = transformacion.top();
            transformacion.pop();
            cout << n;
            if(transformacion.size() != 0) cout << " ";
        }
        cout << "\n";
        }
    else {
        cout << "NO" << "\n";
        }

    return 0;
}
