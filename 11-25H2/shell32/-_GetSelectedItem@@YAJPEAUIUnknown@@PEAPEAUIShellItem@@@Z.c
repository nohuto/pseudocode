/*
 * XREFs of ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x1801D9F90
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802A3EA0 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800A6B38 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1801B760C (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetSelectedItem(struct IUnknown *a1, struct IShellItem **a2)
{
  int SelectionFromSite; // ebx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItemArray *v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  SelectionFromSite = GetSelectionFromSite(a1, &v6);
  if ( SelectionFromSite >= 0 )
  {
    v5 = 0;
    SelectionFromSite = IShellItemArray_GetEstimatedCount(v6, &v5);
    if ( SelectionFromSite >= 0 )
    {
      if ( v5 == 1 )
        SelectionFromSite = _GetLinkTargetFromFirstItem(v6, a2);
      else
        SelectionFromSite = -2147467259;
    }
  }
  if ( v6 )
    ((void (__fastcall *)(struct IShellItemArray *))v6->lpVtbl->Release)(v6);
  return (unsigned int)SelectionFromSite;
}
