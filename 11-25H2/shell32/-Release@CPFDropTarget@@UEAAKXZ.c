/*
 * XREFs of ?Release@CPFDropTarget@@UEAAKXZ @ 0x180408DB0
 * Callers:
 *     CPFDropTarget_CreateInstance @ 0x18040A570 (CPFDropTarget_CreateInstance.c)
 * Callees:
 *     ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x180407A90 (--_ECPFDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CPFDropTarget::Release(CPFDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CPFDropTarget::`vector deleting destructor'(this, 1);
  return v1;
}
