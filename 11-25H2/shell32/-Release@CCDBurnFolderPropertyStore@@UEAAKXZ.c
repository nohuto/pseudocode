/*
 * XREFs of ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x1803FC460
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@W7EAAKXZ @ 0x1803FC4B0 (-Release@CCDBurnFolderPropertyStore@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FCB4C (-s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUI.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCDBurnFolderPropertyStore@@AEAA@XZ @ 0x1803FB500 (--1CCDBurnFolderPropertyStore@@AEAA@XZ.c)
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
