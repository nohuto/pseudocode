/*
 * XREFs of ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x1805DB750
 * Callers:
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x180220D68 (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 *     ?Release@CRefCountedCriticalSection@@W7EAAKXZ @ 0x1805DB7A0 (-Release@CRefCountedCriticalSection@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRefCountedCriticalSection@@AEAA@XZ @ 0x1805DAB0C (--1CRefCountedCriticalSection@@AEAA@XZ.c)
 */

__int64 __fastcall CRefCountedCriticalSection::Release(CRefCountedCriticalSection *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRefCountedCriticalSection::~CRefCountedCriticalSection(this);
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return v2;
}
