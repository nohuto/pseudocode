/*
 * XREFs of ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x18035EA50
 * Callers:
 *     ?Release@CCPLSearchTarget@@W7EAAKXZ @ 0x18035EAA0 (-Release@CCPLSearchTarget@@W7EAAKXZ.c)
 *     CCPLSearchTarget_CreateInstance @ 0x18035FF00 (CCPLSearchTarget_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCPLSearchTarget::Release(CCPLSearchTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
    *((_QWORD *)this + 1) = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v1;
}
