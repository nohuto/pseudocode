/*
 * XREFs of ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18052CD20
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18052A33C (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x18013FBA0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x180528B14 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_SetItemDefaultSave(__int64 a1, struct IShellItem *a2, int a3, int a4)
{
  int v4; // ebx
  __int64 *v5; // r15
  int ItemInView; // edi
  unsigned int v9; // ebx
  __int64 v10; // rax
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v5 = (__int64 *)(a1 + 24);
  v13 = 0LL;
  v15 = 0;
  ItemInView = FindItemInView(
                 *(struct IResultsFolderEx **)(a1 + 344),
                 *(struct IFolderView2 **)(a1 + 352),
                 (struct CSaveLocationPropertyBag *)((a1 + 24) & -(__int64)(a1 != 0)),
                 a2,
                 &v13,
                 0LL,
                 &v15);
  if ( !ItemInView )
  {
    v14 = 0LL;
    pidl = 0LL;
    ItemInView = GetParentAndChildIDListFromItem(v13, (__int64)&GUID_000214e6_0000_0000_c000_000000000046, &v14, &pidl);
    if ( ItemInView >= 0 )
    {
      if ( a4 )
      {
        LOBYTE(v4) = a3 == 1;
        v9 = v15 | (v4 + 1);
      }
      else
      {
        LOBYTE(v4) = a3 == 0;
        v9 = v15 & (v4 + 1);
      }
      v10 = *v5;
      v15 = v9;
      ItemInView = (*(__int64 (__fastcall **)(__int64 *, LPITEMIDLIST, _QWORD))(v10 + 8))(v5, pidl, v9);
      ILFree(pidl);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)ItemInView;
}
