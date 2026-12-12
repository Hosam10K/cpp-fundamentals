#include <iostream>
using namespace std;

enum Gear {Drive, Park};
struct Car {
    string model;
    int rpm;
    Gear gear;
};
int main() {
Car c1 = {"Mustang", 1000, Park};
Car& refCar = c1;
refCar.rpm = 3500;
Car* ptrCar = &c1;
ptrCar->gear = Drive;
   cout<<c1.gear<<endl;
   cout<<c1.rpm<<endl;

   return 0;
}