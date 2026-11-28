/*
 * XREFs of ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F472C
 * Callers:
 *     ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CAFD0 (-GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROP.c)
 *     ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CB050 (-GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6FC0 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??0CCDBurnFolderPropertyStore@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x1803F3080 (--0CCDBurnFolderPropertyStore@@AEAA@PEAVCCDBurnFolder@@@Z.c)
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x1803F4040 (-Release@CCDBurnFolderPropertyStore@@UEAAKXZ.c)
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
        v8 = QISearch(v11, &stru_18060E700, riid, ppv);
      CCDBurnFolderPropertyStore::Release(v11);
    }
  }
  return (unsigned int)v8;
}
