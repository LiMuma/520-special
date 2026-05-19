//
// Created by Max on 5/19/26.
//

#include "Person.h"
#include <string>
#include <iostream>

Person::Person(std::string name, int age, char gender, bool is_single) : name(name), age(age), gender(gender), is_single(is_single) {}
Person::Person() = default;
void Person::set_name(std::string name) {
    this->name = name;
}
std::string Person::get_name() {
    return this->name;
}

void Person::set_age(int age) {
    this->age = age;
}
int Person::get_age() {
    return this->age;
}
void Person::greet() {
    std::cout << "Hi!" << std::endl;
}
char Person::get_gender() {
    return this->gender;
}
bool Person::get_relationship_situation() {
    return this->is_single;
}

void Person::print_info() const {
    std::cout << "Name: " << this->name << std::endl;
    std::cout << "Age: " << age << std::endl;
    std::cout << "Gender: " << gender << std::endl;
    std::cout << "Single: " << is_single << std::endl;
}