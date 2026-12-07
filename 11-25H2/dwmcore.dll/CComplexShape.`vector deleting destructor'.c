/*
 * XREFs of ??_ECComplexShape@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CComplexShape@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CComplexShape *__fastcall CComplexShape::`vector deleting destructor'(CComplexShape *this, char a2)
{
  CComplexShape::~CComplexShape(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
