/*
 * XREFs of ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x180365FE0
 * Callers:
 *     ?Release@CCPLSearchTarget@@W7EAAKXZ @ 0x180366030 (-Release@CCPLSearchTarget@@W7EAAKXZ.c)
 *     CCPLSearchTarget_CreateInstance @ 0x180367490 (CCPLSearchTarget_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
