/*
 * XREFs of ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801D5E2C
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BA97C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1801D5D60 (-_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x1801EF22C (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ @ 0x180215204 (-TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ.c)
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x180230240 (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x180360C18 (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x180372D78 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ @ 0x18037A580 (-UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ @ 0x180384DD0 (-UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ.c)
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A0324 (-UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?CalculateMetrics@MessageBoxConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1804A5808 (-CalculateMetrics@MessageBoxConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?TextSizeChanged@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x18059C1D0 (-TextSizeChanged@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall AccessibilityHelpers::GetTextScaleFactorFromRegistry(AccessibilityHelpers *this)
{
  LSTATUS ValueW; // eax
  bool v2; // sf
  __int64 result; // rax
  unsigned int v4; // [rsp+40h] [rbp-18h] BYREF
  DWORD v5; // [rsp+44h] [rbp-14h] BYREF

  v4 = 0;
  v5 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Accessibility",
             L"TextScaleFactor",
             0x10u,
             0LL,
             &v4,
             &v5);
  v2 = ValueW < 0;
  if ( ValueW > 0 )
    v2 = 1;
  if ( v2 )
    return 100LL;
  result = v4;
  if ( v4 - 101 > 0x7C )
    return 100LL;
  return result;
}
