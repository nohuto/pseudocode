/*
 * XREFs of ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CCDBurnFolderPropertyStoreFactory@@AEAA@PEAVCCDBurnFolder@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
        struct CCDBurnFolder *a1,
        const ITEMIDLIST *a2,
        const ITEMIDLIST *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CCDBurnFolderPropertyStoreFactory *v9; // rax
  CCDBurnFolderPropertyStoreFactory *v10; // rax
  CCDBurnFolderPropertyStoreFactory *v11; // rdi
  int v12; // ebx

  *ppv = 0LL;
  v9 = (CCDBurnFolderPropertyStoreFactory *)operator new(0x28uLL);
  if ( v9 && (v10 = CCDBurnFolderPropertyStoreFactory::CCDBurnFolderPropertyStoreFactory(v9, a1), (v11 = v10) != 0LL) )
  {
    v12 = CCDBurnFolderPropertyStoreFactory::Initialize(v10, a2, a3);
    if ( v12 >= 0 )
    {
      v12 = QISearch(v11, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, a4, ppv);
    }
    CCDBurnFolderPropertyStoreFactory::Release(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
