//
// Created by Max on 5/19/26.
//

#ifndef INC_520_SPECIAL_PERSON_H
#define INC_520_SPECIAL_PERSON_H
#include <string>

class Person {
    public:
        Person::Person();
        Person(std::string name, int age, char gender, bool is_single);
        virtual ~Person() = default;
        void set_name(std::string name);
        std::string get_name();
        void set_age(int age);
        int get_age();
        virtual void greet();
        char get_gender();
        virtual void set_job() = 0;
        virtual std::string get_job() = 0;
        bool get_relationship_situation();
        virtual void print_info() const;
    protected:
        std::string name;
        int age;
        char gender;
        std::string job;
    private:
        bool is_single;
};

#endif //INC_520_SPECIAL_PERSON_H
