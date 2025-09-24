#include<iostream>
#include "Product.h"
using namespace std;

int main()
{
    Product a("PC", "Electronics", 70000, 2.5);
    a.Print();

    Product b;
    b.Input();
    b.Print();

    b.SetName("VR glasses");
    b.SetCategory("Electronics");
    b.SetPrice(50000);
    b.SetWeight(0.5);
    b.Print();

    cout << "Name: " << b.GetName() << endl;
    cout << "Category: " << b.GetCategory() << endl;
    cout << "Price: " << b.GetPrice() << endl;
    cout << "Weight: " << b.GetWeight() << endl;
}