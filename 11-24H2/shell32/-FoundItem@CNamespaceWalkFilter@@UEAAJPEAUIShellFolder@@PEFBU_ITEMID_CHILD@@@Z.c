/*
 * XREFs of ?FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180154FC0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ?s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z @ 0x180155084 (-s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNamespaceWalkFilter::FoundItem(HDPA **this, struct IShellFolder *a2, const ITEMIDLIST *a3)
{
  HRESULT v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+20h] BYREF

  punk = 0LL;
  v4 = SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  if ( v4 >= 0 )
  {
    if ( CFileSource::s_IsItemValidWallpaper((struct IShellItem *)punk) )
    {
      ppidl = 0LL;
      v4 = SHGetIDListFromObject(punk, &ppidl);
      if ( v4 >= 0 )
      {
        if ( DPA_InsertPtr(*this[2], 0x7FFFFFFF, ppidl) == -1 )
        {
          v4 = -2147024882;
          ILFree(ppidl);
        }
        else
        {
          v4 = 0;
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v4;
}
