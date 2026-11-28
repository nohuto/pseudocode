/*
 * XREFs of ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DFAC4
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18001E190 (-BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurnFolderPropertyStoreFactory@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x1803FB4D0 (--0CCDBurnFolderPropertyStoreFactory@@AEAA@PEAVCCDBurnFolder@@@Z.c)
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803FBE9C (-Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x1803FC4C0 (-Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
        struct CCDBurnFolder *a1,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CCDBurnFolderPropertyStoreFactory *v9; // rax
  CCDBurnFolderPropertyStoreFactory *v10; // rax
  CCDBurnFolderPropertyStoreFactory *v11; // rdi
  HRESULT v12; // ebx

  *ppv = 0LL;
  v9 = (CCDBurnFolderPropertyStoreFactory *)operator new(0x28uLL);
  if ( v9 && (v10 = CCDBurnFolderPropertyStoreFactory::CCDBurnFolderPropertyStoreFactory(v9, a1), (v11 = v10) != 0LL) )
  {
    v12 = CCDBurnFolderPropertyStoreFactory::Initialize(v10, a2, a3);
    if ( v12 >= 0 )
      v12 = QISearch(v11, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, a4, ppv);
    CCDBurnFolderPropertyStoreFactory::Release(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
