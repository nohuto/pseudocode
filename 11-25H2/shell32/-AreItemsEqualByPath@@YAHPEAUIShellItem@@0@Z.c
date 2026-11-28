/*
 * XREFs of ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x1801659A8
 * Callers:
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x18049E620 (-_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV-$CDPARelease@UIPublishedItemDes.c)
 *     ?GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18052E7E0 (-GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     IsInUsersLibrariesFolder @ 0x1805326CC (IsInUsersLibrariesFolder.c)
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z @ 0x180533BE0 (-OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x1805357D0 (-_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall AreItemsEqualByPath(struct IShellItem *a1, struct IShellItem *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v4; // [rsp+30h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  return ((unsigned int (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, int *))lpVtbl->Compare)(
           a1,
           a2,
           805306368LL,
           &v4) == 0;
}
