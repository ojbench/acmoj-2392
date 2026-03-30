#ifndef T3_ACMOJ2392_SRC_HPP
#define T3_ACMOJ2392_SRC_HPP

#include <vector>

template<class T>
struct E {
    T x;
    bool ret = true;
    bool isNot = false;
    explicit E(const T &x) : x(x) {}
    operator bool() const {
        return ret;
    }
    E &toBe(const T &y) {
        this->ret &= (x == y) ^ isNot;
        return *this;
    }
    E &toBeOneOf(const std::vector<T> &y) {
        for (auto &i : y)
            if (i == x) {
                this->ret &= !isNot;
                return *this;
            }
        this->ret &= isNot;
        return *this;
    }
    E &Not() {
        this->isNot = !this->isNot;
        return *this;
    }
    E &le(const T &y) {
        this->ret &= (x < y || x == y) ^ isNot;
        return *this;
    }
    E &ge(const T &y) {
        this->ret &= (!(x < y)) ^ isNot;
        return *this;
    }
    E &lt(const T &y) {
        this->ret &= (x < y) ^ isNot;
        return *this;
    }
    E gt(const T &y) {
        this->ret &= (!(x < y) && !(x == y)) ^ isNot;
        return *this;
    }
};

template<class T>
E<T> expect(const T &x) {
    return E<T>{x};
}

#endif //T3_ACMOJ2392_SRC_HPP
