/*
 * XREFs of ?Release@CDefBackgroundMenuCB@@UEAAKXZ @ 0x1801D74F0
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECDefBackgroundMenuCB@@EEAAPEAXI@Z @ 0x18026A840 (--_ECDefBackgroundMenuCB@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDefBackgroundMenuCB::Release(CDefBackgroundMenuCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CDefBackgroundMenuCB::`vector deleting destructor'(this, 1u);
  return v1;
}
