/*
 * XREFs of ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1800CFB3C
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1800A5220 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 *     ?IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1800A7790 (-IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802B9A20 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?v_CalculateSupportedTypes@CFilePickerController@@MEAAXPEAU_tagpropertykey@@@Z @ 0x1802BEF30 (-v_CalculateSupportedTypes@CFilePickerController@@MEAAXPEAU_tagpropertykey@@@Z.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x1802BFA50 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFilePickerController::_ShouldShowAppList(CFilePickerController *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 38);
  return (*(_BYTE *)(v1 + 12) & 0x10) == 0 && *(_DWORD *)v1 != 3;
}
