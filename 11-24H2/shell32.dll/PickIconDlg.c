/*
 * XREFs of PickIconDlg
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z
 * Callees:
 *     PickIconDlgWithTitle
 */

int __stdcall PickIconDlg(HWND hwnd, PWSTR pszIconPath, UINT cchIconPath, int *piIconIndex)
{
  __int64 v5; // [rsp+30h] [rbp-8h]

  return (int)PickIconDlgWithTitle(hwnd, 0LL, 0, pszIconPath, cchIconPath, piIconIndex, v5) >= 0;
}
