/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x180075210
 * Callers:
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x180073820 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     IconCacheCreate @ 0x180074DE4 (IconCacheCreate.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800BCBD4 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     IconCacheDestroy @ 0x18013BC94 (IconCacheDestroy.c)
 *     ??1?$CComPtr@VCIconCache@@@ATL@@QEAA@XZ @ 0x1802BC788 (--1-$CComPtr@VCIconCache@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802BC814 (--1CIconCache@@AEAA@XZ.c)
 */

__int64 __fastcall CIconCache::Release(CIconCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CIconCache::~CIconCache(this);
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
