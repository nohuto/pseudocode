/*
 * XREFs of ??_ECUser@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUser@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CUser *__fastcall CUser::`vector deleting destructor'(CUser *this, char a2)
{
  CUser::~CUser(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
