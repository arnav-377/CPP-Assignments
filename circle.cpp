#include <iostream>
using namespace std;

class shape
{
public:
    virtual float area() const
    {
        return 0;
    }

    virtual void Display() const
    {
        cout << "Area is: " << area() << endl;
    }
};

class Circle : public shape
{
public:
    float r;

    Circle()
    {
        cout << "Enter radius: ";
        cin >> r;
    }

    float area() const override
    {
        return 3.14 * r * r;
    }

    void Display() const override
    {
        cout << "Area = " << area() << endl;
    }
};

int main()
{
    Circle c;
    shape *s;
    s = &c;
    s->Display();

    return 0;
}
