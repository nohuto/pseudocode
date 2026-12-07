/*
 * XREFs of ??_ECExpressionForce@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExpressionForce@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CExpressionForce *__fastcall CExpressionForce::`vector deleting destructor'(CExpressionForce *this, char a2)
{
  CExpressionForce::~CExpressionForce(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
