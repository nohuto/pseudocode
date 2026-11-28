/*
 * XREFs of ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180422438
 * Callers:
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18041F130 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z @ 0x18041F080 (-AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x180421DF0 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 *     ?_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@PEAPEAU2@@Z @ 0x1804220CC (-_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::_UnwrapItemAndAdd(
        CResultsFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct _ITEMID_CHILD **a4)
{
  int UnwrappedItem; // ebx
  unsigned int v8; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-30h] BYREF
  struct IShellFolder *v10; // [rsp+40h] [rbp-28h] BYREF
  LPITEMIDLIST v11; // [rsp+48h] [rbp-20h] BYREF

  pidl = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  UnwrappedItem = _GetUnwrappedItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pidl, &v10, (struct _ITEMID_CHILD **)&v11);
  if ( UnwrappedItem >= 0 )
  {
    v8 = 0;
    UnwrappedItem = CResultsFolder::_AddFolder(this, pidl, &v8, v10);
    if ( UnwrappedItem >= 0 )
      UnwrappedItem = CResultsFolder::AddFolderItem(
                        (CResultsFolder *)((char *)this + 64),
                        (const struct _ITEMID_CHILD *)v11,
                        v8,
                        a4);
    ILFree(pidl);
    ((void (__fastcall *)(struct IShellFolder *))v10->lpVtbl->Release)(v10);
    ILFree(v11);
  }
  return (unsigned int)UnwrappedItem;
}
