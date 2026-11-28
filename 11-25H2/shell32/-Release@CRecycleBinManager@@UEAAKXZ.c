/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18006C0E0
 * Callers:
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D0F4 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z @ 0x180126AE0 (-PreUninitialize@CCachedSTAObject@@UEAAJK@Z.c)
 *     ??1CRecycleBinEnumMgr@@AEAA@XZ @ 0x1803A9714 (--1CRecycleBinEnumMgr@@AEAA@XZ.c)
 *     ?Release@CRecycleBinManager@@W7EAAKXZ @ 0x1803A9CF0 (-Release@CRecycleBinManager@@W7EAAKXZ.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803AA010 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x180126A3C (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
