#include <iostream>
using namespace std;
string warna (int now)
{
    int lampu=(now-45)%103;
    if (lampu <=3)
        return "kuning";
    else if (lampu <=83)
        return "merah";
    else return "hijau";

}
int main ()
{
    int detik []= {80, 135, 150, 212};
    cout<<"hasil komputasi adalah: " <<endl;
    for (int i: detik) {
        cout<<"warna lampu: " << warna(i) << endl;
    };
    return 0;
}