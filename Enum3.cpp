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
    enum Days input = Wed;

    switch(input)
    {
        case Monday:
        cout<<"Today is Monday\n";
        break;

        case Wed:
        cout<<"Today is Wednesday\n";
        break;

        case Sat:
        cout<<"Today is Saturday\n";
        break;
    }
    return 0;
}