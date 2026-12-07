/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ
 * Callers:
 *     ??1CRecycleBinEnumMgr@@AEAA@XZ
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z
 *     ?Release@CRecycleBinManager@@W7EAAKXZ
 * Callees:
 *     ??1CRecycleBinManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
