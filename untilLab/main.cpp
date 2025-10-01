//
//  main.cpp
//  untilLab
//
//  Created by Gabriela Avila on 9/30/25.
//

#include <iostream>
#include <cassert>
using namespace std;

int until(int x, function<int(int)> func, function<bool(int)> gunc)
{
    while (!gunc(x))
    {
        x = func(x);
        cout << x ;
        if (!gunc(x))
        {
            cout << " -> ";
        }
    }
    cout << "\n";
    return x;

}


int doubleNumber(int x){
    return 2 * x;
}
int squareNumber(int x){
    return pow(x, 2);
}
int addThree(int x){
    return 3 + x;
}
int subThree(int x){
    return x - 3;
}
bool evenNumber(int x){
    return x % 2 == 0;
}
bool negativeNumber(int x){
    return x < 0;
}
bool greaterThan100(int x)
{
    return x > 100;
}





int main(int argc, const char * argv[]) {
   
    //lambda
//    auto lambda = [](int x){return x + 2;};
//    cout << lambda(12);
    
    function <int(int)> func;
    func = doubleNumber;
    function <bool(int)> gunc;
    gunc = greaterThan100;
    
//    int test = until(1, func, gunc);
//    cout << test;
    assert(until(1, func, gunc) == 128);
    
    func = addThree;
    assert(until(68, func, gunc) == 101);
    
    func = subThree;
    gunc = negativeNumber;
    assert(until(23, func, gunc) == -1);
    
    
    
}
