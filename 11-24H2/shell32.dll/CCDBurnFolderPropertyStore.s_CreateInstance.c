/*
 * XREFs of ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CCDBurnFolderPropertyStore@@AEAA@PEAVCCDBurnFolder@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CCDBurnFolderPropertyStore::s_CreateInstance(
        struct CCDBurnFolder *a1,
        const ITEMIDLIST *a2,
        IID *riid,
        void **ppv)
{
  int v8; // ebx
  CCDBurnFolderPropertyStore *v9; // rax
  CCDBurnFolderPropertyStore *v10; // rax
  CCDBurnFolderPropertyStore *v11; // rdi

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (CCDBurnFolderPropertyStore *)operator new(0x28uLL);
  if ( v9 )
  {
    v10 = CCDBurnFolderPropertyStore::CCDBurnFolderPropertyStore(v9, a1);
    v11 = v10;
    if ( v10 )
    {
      v8 = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)v10 + 4);
      if ( v8 >= 0 )
      {
        v8 = QISearch(v11, &stru_18060E700, riid, ppv);
      }
      CCDBurnFolderPropertyStore::Release(v11);
    }
  }
  return (unsigned int)v8;
}
