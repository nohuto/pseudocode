/*
 * XREFs of ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801376C0
 * Callers:
 *     ?IsLinkToFolder@@YAHPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801375C4 (-IsLinkToFolder@@YAHPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1801B760C (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802A361C (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1802D1D78 (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 *     ?AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z @ 0x18036FF38 (-AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z.c)
 *     ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z @ 0x180409824 (-_AllowDropItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1805301A0 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetTargetItem(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT v6; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v9);
  if ( v6 >= 0 )
  {
    pidl = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v9 + 32LL))(v9, &pidl) >= 0 && pidl )
    {
      v6 = SHCreateItemFromIDList(pidl, a2, a3);
      ILFree((LPITEMIDLIST)pidl);
    }
    else
    {
      v6 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
