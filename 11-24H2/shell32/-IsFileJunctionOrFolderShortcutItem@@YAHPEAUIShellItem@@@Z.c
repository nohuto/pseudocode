/*
 * XREFs of ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x1802CE1AC
 * Callers:
 *     ?GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@PEAK@Z @ 0x1802CE040 (-GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@.c)
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802CE9D4 (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1802D04F8 (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800FCCDC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsFileJunctionOrFolderShortcutItem(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v2; // ebx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v6; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  v5 = 0;
  if ( !((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a1, 1614807040LL, &v5) )
    return 1;
  v6 = 0LL;
  if ( (int)GetItemNamespaceCLSID(a1, &v6) >= 0 && _(&v6, &CLSID_FolderShortcut) )
    return 1;
  return v2;
}
