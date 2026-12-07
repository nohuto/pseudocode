/*
 * XREFs of ??_ECTransformedGeometryHelper@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTransformedGeometryHelper@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTransformedGeometryHelper *__fastcall CTransformedGeometryHelper::`vector deleting destructor'(
        CTransformedGeometryHelper *this,
        char a2)
{
  CTransformedGeometryHelper::~CTransformedGeometryHelper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
