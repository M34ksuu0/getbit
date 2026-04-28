#include <iostream>
#include <cstdint>

using namespace std;

int getBit(uint8_t a, int pos)
{
    return (a >> pos) & 1;
}
void setBit(uint8_t &a, int pos, int wart)
{
    if (wart == 1)
    {
        a = a | (1 << pos);
    }
    else
    {
        a = a & ~(1 << pos);
    }
}
int main()
{
    uint8_t a = 4;
    setBit(a, 0, 1);
    cout << getBit(a, 0) << endl;
    cout << (int)a << endl;
    return 0;
}
