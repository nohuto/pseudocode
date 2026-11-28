/*
 * XREFs of ?Release@CPrintersBindInfo@@UEAAKXZ @ 0x18025FB30
 * Callers:
 *     Printers_CreateBindInfo @ 0x1802604F8 (Printers_CreateBindInfo.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPrintersBindInfo::Release(CPrintersBindInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return v1;
}
