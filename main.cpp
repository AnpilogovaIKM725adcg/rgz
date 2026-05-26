#include <iostream>
using namespace std;

template <class T>

class Vector
{
public:

    Vector();

    ~Vector();

    void push_back(T item);

    void pop_back();

    T& at(size_t index);

    size_t size() const;

private:

    T* data;

    size_t length;

    size_t capacity;

    void resize();
};

template <class T>

Vector<T>::Vector()
{
    length = 0;

    capacity = 2;

    data = new T[capacity];
}

template <class T>

Vector<T>::~Vector()
{
    delete[] data;
}

template <class T>

void Vector<T>::push_back(T item)
{
    if (length >= capacity)
    {
        resize();
    }

    data[length] = item;

    length++;
}

template <class T>

void Vector<T>::pop_back()
{
    if (length > 0)
    {
        length--;
    }
}

template <class T>

T& Vector<T>::at(size_t index)
{
    return data[index];
}

template <class T>

size_t Vector<T>::size() const
{
    return length;
}

template <class T>

void Vector<T>::resize()
{
    capacity = capacity * 2;

    T* temp = new T[capacity];

    for (size_t i = 0; i < length; i++)
    {
        temp[i] = data[i];
    }

    delete[] data;

    data = temp;
}

int main()
{
    Vector<int> numbers;

    numbers.push_back(10);

    numbers.push_back(20);

    numbers.push_back(30);

    cout << "Елементи масиву:" << endl;

    for (size_t i = 0; i < numbers.size(); i++)
    {
        cout << numbers.at(i) << endl;
    }

    numbers.pop_back();

    cout << endl;

    cout << "Після видалення:" << endl;

    for (size_t i = 0; i < numbers.size(); i++)
    {
        cout << numbers.at(i) << endl;
    }
}