/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x1800D9DE0
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800A1214 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800D83F0 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     IconCacheCreate @ 0x1800D99B4 (IconCacheCreate.c)
 *     IconCacheDestroy @ 0x1801330E4 (IconCacheDestroy.c)
 *     ??1?$CComPtr@VCIconCache@@@ATL@@QEAA@XZ @ 0x1802BE008 (--1-$CComPtr@VCIconCache@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802BE094 (--1CIconCache@@AEAA@XZ.c)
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
