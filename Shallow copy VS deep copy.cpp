// Shallow copy VS deep copy.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
using namespace std;
int main()
{
    // shallow copy VS deep copy
    // shallow copy
    int size_x = 10;
    int* first = new int[size_x];
    for (int i = 0; i < size_x; i++) 
    {
        first[i] = i;
    }
    int* second = first;
    second[0] = 1000;
    cout << first[0] << endl; // 1000 
    cout << "Address of First : " << first << endl; // add1
    cout << "Address of Second : " << second << endl; // add1

    // deep copy 
    int size1 = 5;
    int* first1 = new int[size1];
    for (int i = 0; i < size1; i++) 
    {
        first1[i] = i;
    }
    int* second1 = new int[size1];
    for (int i = 0; i < size1; i++) 
    {
        second1[i] = first1[i];
    }
    cout << "Address of First1 : " << first1 << endl; // add1
    cout << "Address of Second1 : " << second1 << endl; // add2
    delete[] first; // here second become dangeling pointer because it points to a removed part in the memory 
    delete[] first1;
    delete[] second1;

}
