/*
 * XREFs of ?Release@CUserEventTimer@@UEAAKXZ
 * Callers:
 *     CUserEventTimer_CreateInstance
 * Callees:
 *     ??_ECUserEventTimer@@EEAAPEAXI@Z
 */

__int64 __fastcall CUserEventTimer::Release(CUserEventTimer *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CUserEventTimer::`vector deleting destructor'(this, 1);
  }
  return v1;
}
