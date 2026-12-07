/*
 * XREFs of ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z
 * Callers:
 *     ?_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z
 * Callees:
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CBrowseForFolder::_DoesMatchFilter(
        CBrowseForFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4,
        int a5)
{
  BOOL v6; // edi
  int v7; // ecx
  BOOL IsURLW; // ebx
  __int64 v9; // rax
  __int64 v10; // rdx
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v15; // [rsp+48h] [rbp-18h] BYREF

  v6 = 0;
  ppvItem = 0LL;
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) < 0 )
  {
    return v6;
  }
  v7 = *(_DWORD *)(*((_QWORD *)this + 10) + 40LL);
  if ( (v7 & 2) != 0 )
  {
    v15 = 0LL;
    if ( (int)GetItemNamespaceCLSID(ppvItem, &v15) >= 0 )
    {
      v6 = _(&v15, &CLSID_NetworkServer);
    }
    goto LABEL_27;
  }
  if ( (v7 & 0x2000) != 0 )
  {
    pszPath = 0LL;
    if ( (int)SHGetTargetItem(ppvItem, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&pszPath) < 0 )
    {
      goto LABEL_12;
    }
    v15 = 0LL;
    if ( (int)GetItemNamespaceCLSID((struct IShellItem *)pszPath, &v15) >= 0
      && (_(&v15, &CLSID_NetworkShare) || _(&v15, &CLSID_ShellFSFolder)) )
    {
      v6 = 1;
    }
    (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
    if ( !v6 )
    {
LABEL_12:
      v15 = 0LL;
      if ( (int)GetItemNamespaceCLSID(ppvItem, &v15) >= 0 && _(&v15, &CLSID_NetworkServer) )
      {
        v14 = 0;
        v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))ppvItem->lpVtbl->GetAttributes)(
               ppvItem,
               0x10000000LL,
               &v14) == 0;
      }
    }
    goto LABEL_27;
  }
  if ( (v7 & 0x4000) == 0 )
  {
    if ( (v7 & 0x10000) != 0
      || !(unsigned int)IsFileJunctionOrFolderShortcutItem(ppvItem)
      || !a5 && (unsigned int)_TreatAsFolder(ppvItem) )
    {
      if ( *(char *)(*((_QWORD *)this + 10) + 40LL) >= 0 )
      {
        goto LABEL_24;
      }
    }
    else
    {
      v6 = 1;
    }
    pszPath = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))ppvItem->lpVtbl->GetDisplayName)(
           ppvItem,
           2147647488LL,
           &pszPath) < 0
      || (IsURLW = PathIsURLW(pszPath), CoTaskMemFree((LPVOID)pszPath), !IsURLW) )
    {
LABEL_24:
      v14 = 0;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))ppvItem->lpVtbl->GetAttributes)(
             ppvItem,
             0x20000000LL,
             &v14) >= 0
        && !v14 )
      {
        v6 = 1;
      }
    }
  }
LABEL_27:
  v9 = *((_QWORD *)this + 10);
  if ( (*(_BYTE *)(v9 + 40) & 9) != 0 )
  {
    if ( !a5 || (v10 = (*(_DWORD *)(v9 + 40) & 1u) << 30, (*(_BYTE *)(v9 + 40) & 8) != 0) )
    {
      v10 = 1342177280LL;
    }
    v14 = 0;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))ppvItem->lpVtbl->GetAttributes)(ppvItem, v10, &v14) >= 0
      && !v14 )
    {
      v6 = 1;
    }
  }
  ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
  return v6;
}
