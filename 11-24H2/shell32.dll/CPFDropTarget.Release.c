/*
 * XREFs of ?Release@CPFDropTarget@@UEAAKXZ
 * Callers:
 *     CPFDropTarget_CreateInstance
 * Callees:
 *     ??_ECPFDropTarget@@EEAAPEAXI@Z
 */

__int64 __fastcall CPFDropTarget::Release(CPFDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CPFDropTarget::`vector deleting destructor'(this, 1);
  }
  return v1;
}
