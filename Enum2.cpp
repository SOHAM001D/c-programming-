#include<iostream>
using namespace std;

enum Days
{
    Monday = 1,
    Tuesday,
    Wed,
    Thus = 10,
    Fri,
    Sat,
    Sun
};

int main()
{
    enum Days day1 = Tuesday;
    enum Days day2 = Sat;

    cout<<day1<<endl;
    cout<<day2<<endl;
    
    return 0;
}