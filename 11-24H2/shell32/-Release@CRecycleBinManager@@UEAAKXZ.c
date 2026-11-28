/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18003D580
 * Callers:
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E594 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z @ 0x18012D2E0 (-PreUninitialize@CCachedSTAObject@@UEAAJK@Z.c)
 *     ??1CRecycleBinEnumMgr@@AEAA@XZ @ 0x1803A18C4 (--1CRecycleBinEnumMgr@@AEAA@XZ.c)
 *     ?Release@CRecycleBinManager@@W7EAAKXZ @ 0x1803A1EA0 (-Release@CRecycleBinManager@@W7EAAKXZ.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803A21C0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x18012D23C (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRecycleBinManager::Release(CRecycleBinManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRecycleBinManager::~CRecycleBinManager(this);
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return v2;
}
