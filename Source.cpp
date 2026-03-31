#include <iostream>
#include <string>


class Figure {
protected:
    std::string name;
public:
    Figure(std::string name) : name(name) {}
    std::string get_name() { return name; }
    virtual void print_data() = 0;
    virtual ~Figure() {} 
};



class Triangle : public Figure {
protected:
    int a, b, c;
    int A, B, C;
public:
    Triangle(int sA, int sB, int sC, int aA, int aB, int aC, std::string n = "Triangle")
        : Figure(n), a{ sA }, b{ sB }, c{ sC }, A{ aA }, B{ aB }, C{ aC } {
    }

    void print_data() override {
        std::cout << "Sides: a=" << a << " b=" << b << " c=" << c << std::endl;
        std::cout << "Angles: A=" << A << " B=" << B << " C=" << C << std::endl;
    }
};

class RightTriangle : public Triangle {
public:
    RightTriangle(int sA, int sB, int sC, int aA, int aB)
        : Triangle(sA, sB, sC, aA, aB, 90, "Right Triangle") {
    }
};

class IsoscelesTriangle : public Triangle {
public:
    IsoscelesTriangle(int sA, int sB, int aA, int aB)
        : Triangle(sA, sB, sA, aA, aB, aA, "Isosceles Triangle") {
    }
};

class EquilateralTriangle : public Triangle {
public:
    EquilateralTriangle(int side)
        : Triangle(side, side, side, 60, 60, 60, "Equilateral Triangle") {
    }
};



class Quadrangle : public Figure {
protected:
    int a, b, c, d;
    int A, B, C, D;
public:
    Quadrangle(int sA, int sB, int sC, int sD, int aA, int aB, int aC, int aD, std::string n = "Quadrangle")
        : Figure(n), a{ sA }, b{ sB }, c{ sC }, d{ sD }, A{ aA }, B{ aB }, C{ aC }, D{ aD } {
    }

    void print_data() override {
        std::cout << "Sides: a=" << a << " b=" << b << " c=" << c << " d=" << d << std::endl;
        std::cout << "Angles: A=" << A << " B=" << B << " C=" << C << " D=" << D << std::endl;
    }
};

class Rectangle : public Quadrangle {
public:
    Rectangle(int sA, int sB)
        : Quadrangle(sA, sB, sA, sB, 90, 90, 90, 90, "Rectangle") {
    } 
};

class Square : public Quadrangle {
public:
    Square(int side)
        : Quadrangle(side, side, side, side, 90, 90, 90, 90, "Square") {
    }
};

class Parallelogram : public Quadrangle {
public:
    Parallelogram(int sA, int sB, int aA, int aB)
        : Quadrangle(sA, sB, sA, sB, aA, aB, aA, aB, "Parallelogram") {
    }
};

class Rhombus : public Quadrangle {
public:
    Rhombus(int side, int aA, int aB)
        : Quadrangle(side, side, side, side, aA, aB, aA, aB, "Rhombus") {
    }
};


void print_info(Figure* fig) {
    std::cout << fig->get_name() << ":" << std::endl;
    fig->print_data();
    std::cout << std::endl;
}

int main() {
    
    Triangle tri(10, 20, 30, 50, 60, 70);
    RightTriangle rt(10, 20, 30, 45, 45);
    IsoscelesTriangle it(10, 20, 50, 80);
    EquilateralTriangle et(30);

    
    Quadrangle quad(10, 20, 30, 40, 90, 90, 90, 90);
    Rectangle rect(10, 20);
    Square sq(20);
    Parallelogram par(20, 30, 30, 40);
    Rhombus rh(30, 30, 40);

  
    print_info(&tri);
    print_info(&rt);
    print_info(&it);
    print_info(&et);

    print_info(&quad);
    print_info(&rect);
    print_info(&sq);
    print_info(&par);
    print_info(&rh);

    return 0;
}
