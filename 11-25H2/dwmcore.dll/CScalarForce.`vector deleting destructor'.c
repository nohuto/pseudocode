/*
 * XREFs of ??_ECScalarForce@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScalarForce@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CScalarForce *__fastcall CScalarForce::`vector deleting destructor'(CScalarForce *this, char a2)
{
  CScalarForce::~CScalarForce(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
