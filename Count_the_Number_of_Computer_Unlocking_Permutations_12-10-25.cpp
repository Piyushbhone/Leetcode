#include <iostream>
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int countPermutations(vector<int> &complexity)
    {
        long long fact = 1;
        long long M = 1e9 + 7;
        for (int i = 1; i < complexity.size(); i++)
        {
            if (complexity[i] <= complexity[0])
                return 0;
            fact = (fact * i) % M;
        }
        return fact;
    }
};

int main()
{
    cout << "Fired";
    return 0;
}