#include <iostream>

using namespace std;
int numberdao(int n, int sum)
{
    if ( n==0) return sum;
    int temp = n %10;
    sum = sum *10 + temp;
    numberdao( n/10, sum);
}// 123
int main() {
    int n;
    cin >> n;
    cout << numberdao(n, 0);
    return 0;
}