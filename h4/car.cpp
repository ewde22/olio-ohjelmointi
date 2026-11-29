#include "car.h"
#include <iostream>

Car::Car() : model(""), brand("") {}

Car::Car(std::string b, std::string m) : brand(b), model(m) {}

void Car::setEngine() {
    objEngine.setHorsepower(150);
    objEngine.setDisplacement(2.0);
}

void Car::setWheels() {
    objWheel1.setSize(17);
    objWheel1.setType("summer tyre");

    objWheel2.setSize(17);
    objWheel2.setType("summer tyre");

    objWheel3.setSize(17);
    objWheel3.setType("summer tyre");

    objWheel4.setSize(17);
    objWheel4.setType("summer tyre");
}

std::string Car::getModel() const {
    return model;
}

void Car::setModel(std::string m) {
    model = m;
}

std::string Car::getBrand() const {
    return brand;
}

void Car::setBrand(std::string b) {
    brand = b;
}

void Car::printDetails() const {
    std::cout << "Car : " << model << " " << brand << std::endl;
    std::cout << "Engine: " << objEngine.getHorsepower() << " hp, "
              << objEngine.getDisplacement() << " L" << std::endl;
    std::cout << "Wheel 1: " << objWheel1.getSize() << " inches, " << objWheel1.getType() << std::endl;
    std::cout << "Wheel 2: " << objWheel2.getSize() << " inches, " << objWheel2.getType() << std::endl;
    std::cout << "Wheel 3: " << objWheel3.getSize() << " inches, " << objWheel3.getType() << std::endl;
    std::cout << "Wheel 4: " << objWheel4.getSize() << " inches, " << objWheel4.getType() << std::endl;
}

