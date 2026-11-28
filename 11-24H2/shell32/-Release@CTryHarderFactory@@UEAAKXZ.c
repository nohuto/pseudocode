/*
 * XREFs of ?Release@CTryHarderFactory@@UEAAKXZ @ 0x18028C040
 * Callers:
 *     CTryHarderFactory_CreateInstance @ 0x18028E070 (CTryHarderFactory_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderFactory@@AEAA@XZ @ 0x180283F20 (--1CTryHarderFactory@@AEAA@XZ.c)
 */

__int64 __fastcall CTryHarderFactory::Release(CTryHarderFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CTryHarderFactory::~CTryHarderFactory(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
