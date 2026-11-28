/*
 * XREFs of ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x180528E60
 * Callers:
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x180528B14 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 *     ?IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z @ 0x180529174 (-IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z.c)
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x18052A690 (-_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x18052AAD0 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x18052AC38 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D7F40 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetRealItemFromResFolder(
        struct IResultsFolderEx *a1,
        struct CSaveLocationPropertyBag *a2,
        unsigned int a3,
        unsigned int *a4,
        const struct _GUID *a5,
        void **ppv)
{
  __int64 v9; // rax
  int v10; // ebx
  __int64 v11; // rax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST v14; // [rsp+38h] [rbp-30h] BYREF
  LPITEMIDLIST v15; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-20h] BYREF

  if ( a4 )
    *a4 = 0;
  *ppv = 0LL;
  v9 = *(_QWORD *)a1;
  v16 = 0;
  v14 = 0LL;
  v10 = (*(__int64 (__fastcall **)(struct IResultsFolderEx *, _QWORD, LPITEMIDLIST *, unsigned int *))(v9 + 96))(
          a1,
          a3,
          &v14,
          &v16);
  if ( v10 >= 0 )
  {
    v11 = *(_QWORD *)a1;
    v15 = 0LL;
    v10 = (*(__int64 (__fastcall **)(struct IResultsFolderEx *, _QWORD, LPITEMIDLIST *))(v11 + 104))(a1, v16, &v15);
    if ( v10 >= 0 )
    {
      pidl = 0LL;
      v10 = SHILCombine(v15, v14, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( v10 >= 0 )
      {
        v10 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
        if ( v10 >= 0 && a2 && a4 )
          v10 = (**(__int64 (__fastcall ***)(struct CSaveLocationPropertyBag *, LPITEMIDLIST, unsigned int *))a2)(
                  a2,
                  v14,
                  a4);
        ILFree((LPITEMIDLIST)pidl);
      }
      ILFree(v15);
    }
    ILFree(v14);
  }
  return (unsigned int)v10;
}
