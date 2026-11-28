/*
 * XREFs of ?Release@CBooleanCheckMarkControl@@UEAAKXZ @ 0x180415970
 * Callers:
 *     CBooleanCheckMarkControl_CreateInstance @ 0x180418DA0 (CBooleanCheckMarkControl_CreateInstance.c)
 * Callees:
 *     ??_ECBooleanCheckMarkControl@@EEAAPEAXI@Z @ 0x180414BC0 (--_ECBooleanCheckMarkControl@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBooleanCheckMarkControl::Release(CBooleanCheckMarkControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CBooleanCheckMarkControl::`vector deleting destructor'(this, 1);
  return v1;
}
