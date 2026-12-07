/*
 * XREFs of ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z
 * Callers:
 *     ?_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z
 *     ?GetState@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z
 *     IsInUsersLibrariesFolder
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
