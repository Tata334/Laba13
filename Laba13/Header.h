#pragma once
#include <vector>
#include <iostream>
#include <string>

template <typename T>
class Vector {
private:
	std::vector<T> data;

public:
	Vector(std::size_t n = 0) : data(n) {}

	T& operator[](int i) { return data[i]; }
	const T& operator[](int i) const { return data[i]; }
	std::size_t size() const { return data.size(); }

	Vector<T> operator+(const Vector<T>& other) const {
		Vector<T> res(data.size());
		for (std::size_t i = 0; i < data.size(); ++i) {
			res.data[i] = data[i] + other.data[i];
		}
		return res;
	}

	Vector<T> operator-(const Vector<T>& other) const {
		Vector<T> res(data.size());
		for (std::size_t i = 0; i < data.size(); ++i) {
			res.data[i] = data[i] - other.data[i];
		}
		return res;
	}

	T operator*(const Vector<T>& other) const {
		T sum = T();
		for (std::size_t i = 0; i < data.size(); ++i) {
			sum += data[i] * other.data[i];
		}
		return sum;
	}

	friend std::ostream& operator<<(std::ostream& os, const Vector<T>& v) {
		os << "[ ";
		for (std::size_t i = 0; i < v.data.size(); ++i) {
			os << v.data[i] << " ";
		}
		os << "]";
		return os;
	}

	friend std::istream& operator>>(std::istream& is, Vector<T>& v) {
		for (std::size_t i = 0; i < v.data.size(); ++i) {
			is >> v.data[i];
		}
		return is;
	}
};

template <>
inline Vector<std::string> Vector<std::string>::operator+(const Vector<std::string>& other) const {
	Vector<std::string> res(data.size());
	for (std::size_t i = 0; i < data.size(); ++i) {
		res.data[i] = data[i] + other.data[i];
	}
	return res;
}

template <>
inline Vector<std::string> Vector<std::string>::operator-(const Vector<std::string>& other) const {
	Vector<std::string> res(data.size());
	for (std::size_t i = 0; i < data.size(); ++i) {
		std::string s = data[i];
		std::size_t pos = s.find(other.data[i]);
		if (pos != std::string::npos) {
			s.erase(pos, other.data[i].size());
		}
		res.data[i] = s;
	}
	return res;
}

template <>
inline std::string Vector<std::string>::operator*(const Vector<std::string>& other) const {
	std::string res = "";
	for (std::size_t i = 0; i < data.size(); ++i) {
		res += "( " + data[i] + " - " + other.data[i] + " ) ";
	}
	return res;
}
