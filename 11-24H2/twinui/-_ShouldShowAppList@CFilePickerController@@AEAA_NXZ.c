/*
 * XREFs of ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1800CFE6C
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1800A5210 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 *     ?IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1800A7780 (-IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802BA9C0 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?v_CalculateSupportedTypes@CFilePickerController@@MEAAXPEAU_tagpropertykey@@@Z @ 0x1802BFBC0 (-v_CalculateSupportedTypes@CFilePickerController@@MEAAXPEAU_tagpropertykey@@@Z.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x1802C06E0 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFilePickerController::_ShouldShowAppList(CFilePickerController *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 38);
  return (*(_BYTE *)(v1 + 12) & 0x10) == 0 && *(_DWORD *)v1 != 3;
}
