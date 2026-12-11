#include <iostream>
#include <string>


class Entity
{
private:
	std::string m_Name;
public:
	Entity() : m_Name("Unknown"){}

	Entity(const std::string& name) : m_Name(name){}

	const std::string& GetName() const { return m_Name; }
//    ~Entity();
};

int main()
{
    Entity* e;
    {
	    Entity* entity = new Entity("Mesgari");
        e = entity;
        std::cout << entity -> GetName() << std::endl;

    }
    delete e;
}