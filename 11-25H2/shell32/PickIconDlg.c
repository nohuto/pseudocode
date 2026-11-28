/*
 * XREFs of PickIconDlg @ 0x180243110
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x180496000 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x1804F67F0 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18052B628 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18052EF80 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     PickIconDlgWithTitle @ 0x18024313C (PickIconDlgWithTitle.c)
 */

int __stdcall PickIconDlg(HWND hwnd, PWSTR pszIconPath, UINT cchIconPath, int *piIconIndex)
{
  return (int)PickIconDlgWithTitle(hwnd, cchIconPath, (__int64)piIconIndex) >= 0;
}
