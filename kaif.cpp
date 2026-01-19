#include <iostream>
using namespace std;
int main()
{
    int n, i, count = 0;
    cout << "Enter the number: ";
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {

            count++;
        }
    }
    cout << " Total even numbers is: " << count;
    return 0;
}