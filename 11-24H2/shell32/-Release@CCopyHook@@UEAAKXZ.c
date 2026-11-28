/*
 * XREFs of ?Release@CCopyHook@@UEAAKXZ @ 0x1801C2FA0
 * Callers:
 *     ?Release@CCopyHook@@W7EAAKXZ @ 0x180275420 (-Release@CCopyHook@@W7EAAKXZ.c)
 *     CCopyHook_CreateInstance @ 0x180275430 (CCopyHook_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCopyHook::Release(CCopyHook *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x14);
  return v1;
}
