/*
 * XREFs of ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@W7EAAKXZ
 *     ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CCDBurnFolderPropertyStore@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CCDBurnFolderPropertyStore::Release(CCDBurnFolderPropertyStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CCDBurnFolderPropertyStore::~CCDBurnFolderPropertyStore(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
