/*
 * XREFs of ?Release@CTryHarderFactory@@UEAAKXZ
 * Callers:
 *     CTryHarderFactory_CreateInstance
 * Callees:
 *     ??1CTryHarderFactory@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
