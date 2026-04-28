#pragma once

#include <math.h>
#include <ostream>

#ifdef VECTOR3LIB_EXPORTS
#define VECTOR3_API __declspec(dllexport)
#else
#define VECTOR3_API __declspec(dllimport)
#endif

class VECTOR3_API Vector3 {
public:
  float x, y, z;
 Vector3(const float x, const float y, const float z);
  ~Vector3();
  float Length();
  Vector3 Noramilzed();
  Vector3 ScalarMult(const Vector3 vector);
  Vector3 VectorMult(const Vector3 vector);

  Vector3 operator+(const Vector3 vector) const;
  Vector3 operator-(const Vector3 vector) const;
  Vector3 operator*(float mult) const;
  friend std::ostream& operator<<(std::ostream& stream, const Vector3 vector);

private:
};