/*
 * XREFs of ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 * Callers:
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z
 *     ?_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@PEAPEAU2@@Z
 *     ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      UnwrappedItem = CResultsFolder::AddFolderItem((CResultsFolder *)((char *)this + 64), v11, v8, a4);
    }
    ILFree(pidl);
    ((void (__fastcall *)(struct IShellFolder *))v10->lpVtbl->Release)(v10);
    ILFree(v11);
  }
  return (unsigned int)UnwrappedItem;
}
