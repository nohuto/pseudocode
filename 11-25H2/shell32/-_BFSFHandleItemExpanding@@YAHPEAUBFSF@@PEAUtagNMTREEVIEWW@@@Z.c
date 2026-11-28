/*
 * XREFs of ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802D0254
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0DF0 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800C6ACC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x1802CFA2C (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x1802CFE48 (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x1802D0118 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z @ 0x1802D0C10 (-_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x1802D3C34 (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _BFSFHandleItemExpanding(struct BFSF *a1, struct tagNMTREEVIEWW *a2)
{
  HTREEITEM hItem; // rax
  HWND v5; // rcx
  struct _TREEITEM *v6; // rax
  ITEMIDLIST *v7; // r15
  int v9; // r12d
  unsigned int v10; // edx
  __int64 v11; // r8
  int v12; // edi
  int v13; // r14d
  GUID *v14; // rdx
  HTREEITEM v15; // rcx
  HWND v16; // rcx
  void *ppvItem; // [rsp+30h] [rbp-49h] BYREF
  IShellFolder *psfParent; // [rsp+38h] [rbp-41h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h] BYREF
  LPARAM lParam[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v22; // [rsp+60h] [rbp-19h]
  __int128 v23; // [rsp+70h] [rbp-9h]
  __int64 v24; // [rsp+80h] [rbp+7h]
  int v25; // [rsp+88h] [rbp+Fh] BYREF
  struct _GUID v26; // [rsp+90h] [rbp+17h] BYREF

  if ( a2->action != 2 )
    return 0LL;
  if ( (a2->itemNew.state & 0x40) != 0 )
    return 0LL;
  v22 = 0LL;
  v24 = 0LL;
  hItem = a2->itemNew.hItem;
  *(_OWORD *)lParam = 0LL;
  *(_QWORD *)&v22 = 0x4000000040LL;
  v5 = (HWND)*((_QWORD *)a1 + 9);
  lParam[1] = (LPARAM)hItem;
  v23 = 0LL;
  LODWORD(lParam[0]) = 8;
  SendMessageW(v5, 0x113Fu, 0LL, (LPARAM)lParam);
  v6 = a2->itemNew.hItem;
  if ( !v6 )
  {
    v6 = (struct _TREEITEM *)SendMessageW(*((HWND *)a1 + 9), 0x110Au, 9uLL, 0LL);
    a2->itemNew.hItem = v6;
    if ( !v6 )
      return 0LL;
  }
  v7 = (ITEMIDLIST *)_BFSFGetIDListFromTreeItem(*((HWND *)a1 + 9), v6);
  if ( !v7 )
    return 0LL;
  psfParent = 0LL;
  if ( SHBindToObject(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfParent) < 0 )
  {
LABEL_7:
    ILFree(v7);
    return 0LL;
  }
  v9 = 0;
  if ( (*((_DWORD *)a1 + 10) & 0x2000) != 0 )
    v10 = 608;
  else
    v10 = (*((_DWORD *)a1 + 10) & 0x4000 | 0x2000u) >> 8;
  v20 = 0LL;
  v11 = v10;
  LODWORD(v11) = v10 | 0x80;
  if ( !*((_DWORD *)a1 + 28) )
    v11 = v10;
  if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psfParent->lpVtbl->EnumObjects)(
         psfParent,
         *((_QWORD *)a1 + 8),
         v11,
         &v20) )
  {
    ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    goto LABEL_7;
  }
  for ( pidl = 0LL;
        !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v20 + 24LL))(v20, 1LL, &pidl);
        ILFree((LPITEMIDLIST)pidl) )
  {
    ppvItem = 0LL;
    if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) < 0 )
      continue;
    v12 = -1;
    v13 = 1;
    if ( (*((_BYTE *)a1 + 40) & 2) != 0 )
    {
      v26 = 0LL;
      if ( (int)GetItemNamespaceCLSID((struct IShellItem *)ppvItem, &v26) < 0 )
        goto LABEL_39;
      if ( _(&v26, &CLSID_NetworkServer) )
        goto LABEL_32;
      v14 = &CLSID_NetworkDomain;
      goto LABEL_26;
    }
    if ( (*((_DWORD *)a1 + 10) & 0x1000) != 0 )
    {
      v26 = 0LL;
      if ( (int)GetItemNamespaceCLSID((struct IShellItem *)ppvItem, &v26) < 0 )
        goto LABEL_39;
      v14 = &CLSID_NetworkServer;
LABEL_26:
      if ( !_(&v26, v14) )
        goto LABEL_39;
LABEL_37:
      v12 = 0;
      goto LABEL_39;
    }
    if ( (*((_DWORD *)a1 + 10) & 0x2000) != 0 )
    {
      v25 = 0;
      if ( (*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(
             ppvItem,
             0x10000000LL,
             &v25) != 1 )
      {
        v26 = 0LL;
        if ( (int)IUnknown_GetClassID(psfParent, &v26) < 0 || !_(&v26, &CLSID_NetworkServer) )
          goto LABEL_39;
LABEL_32:
        v13 = 0;
        goto LABEL_39;
      }
      goto LABEL_37;
    }
    if ( !(unsigned int)IsFileJunctionOrFolderShortcutItem((struct IShellItem *)ppvItem) )
      goto LABEL_39;
    if ( (*((_DWORD *)a1 + 10) & 0x10000) == 0 && !(unsigned int)_TreatAsFolder((struct IShellItem *)ppvItem) )
    {
      if ( (*((_DWORD *)a1 + 10) & 0x4000) == 0 )
        goto LABEL_32;
      goto LABEL_37;
    }
    v12 = 1;
LABEL_39:
    if ( (*((_BYTE *)a1 + 40) & 9) != 0 )
    {
      v25 = 0;
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, 1342177280LL, &v25) >= 0 )
        v13 = (v25 & 0x50000000) != 0 ? v13 : 0;
    }
    if ( v12 == -1 && (*((_DWORD *)a1 + 10) & 0x4000) != 0 )
    {
      v25 = 0;
      v12 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, 0x20000000LL, &v25) == 0;
    }
    if ( v13 )
    {
      if ( _BFSFAddItemToTree(*((HWND *)a1 + 9), a2->itemNew.hItem, (struct IShellItem *)ppvItem, pidl, v12) )
        ++v9;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  _BFSFSort(a1, a2->itemNew.hItem, psfParent);
  ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  ILFree(v7);
  if ( !v9 )
  {
    v15 = a2->itemNew.hItem;
    HIDWORD(v23) = 0;
    lParam[1] = (LPARAM)v15;
    v16 = (HWND)*((_QWORD *)a1 + 9);
    LODWORD(lParam[0]) = 80;
    SendMessageW(v16, 0x113Fu, 0LL, (LPARAM)lParam);
  }
  return 1LL;
}
