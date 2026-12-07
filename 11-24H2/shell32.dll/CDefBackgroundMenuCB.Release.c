/*
 * XREFs of ?Release@CDefBackgroundMenuCB@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECDefBackgroundMenuCB@@EEAAPEAXI@Z
 */

__int64 __fastcall CDefBackgroundMenuCB::Release(CDefBackgroundMenuCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CDefBackgroundMenuCB::`vector deleting destructor'((LPITEMIDLIST *)this, 1);
  }
  return v1;
}
