#include <iostream>
using namespace std;

class baseClass{
    public:
    virtual void perkenalan() final{
        cout << "Hallo saya funtion dari base class";
    }
};
class deriverdClass : public baseClass {
    public:
    void perkenalan1(){
        cout << "Hallo saya Function dari derived class";
    }
};

int main(){
    deriverdClass a;
    a.perkenalan1();

    return 0;
}