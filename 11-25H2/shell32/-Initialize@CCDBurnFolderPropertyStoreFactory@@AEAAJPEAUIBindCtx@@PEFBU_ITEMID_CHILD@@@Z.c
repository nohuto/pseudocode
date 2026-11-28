/*
 * XREFs of ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803FBE9C
 * Callers:
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DFAC4 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 * Callees:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800718B0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800BF220 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::Initialize(
        CCDBurnFolderPropertyStoreFactory *this,
        const ITEMIDLIST *a2,
        const ITEMIDLIST *a3)
{
  __int64 result; // rax
  struct _DPA **v6; // rcx
  const ITEMIDLIST *v7; // rdx

  result = SHILCloneFirst(a3, (struct _ITEMID_CHILD **)this + 2);
  if ( (int)result >= 0 )
  {
    v6 = (struct _DPA **)*((_QWORD *)this + 3);
    v7 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 4) = 0LL;
    return CMergedFolder::BindToObject(v6, v7, a2, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5, (void **)this + 4);
  }
  return result;
}
