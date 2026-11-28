/*
 * XREFs of ?Release@CShellDispatch@@UEAAKXZ @ 0x18055C8C0
 * Callers:
 *     ?Release@CShellDispatch@@W7EAAKXZ @ 0x18055C8F0 (-Release@CShellDispatch@@W7EAAKXZ.c)
 *     ?Release@CShellDispatch@@WEA@EAAKXZ @ 0x18055C900 (-Release@CShellDispatch@@WEA@EAAKXZ.c)
 *     CShellDispatch_CreateInstance @ 0x18055D390 (CShellDispatch_CreateInstance.c)
 * Callees:
 *     ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x18055B8A0 (--_ECShellDispatch@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellDispatch::Release(CShellDispatch *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CShellDispatch::`vector deleting destructor'(this, 1);
  return v1;
}
