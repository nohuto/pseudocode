/*
 * XREFs of ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801D01AC
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800AABF8 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1801D00E0 (-_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x1801EE2BC (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ @ 0x1802123A4 (-TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ.c)
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x18022CD90 (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x1803681A8 (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18037A328 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ @ 0x180381C30 (-UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ @ 0x18038C800 (-UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ.c)
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804AB7C4 (-UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?CalculateMetrics@MessageBoxConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1804B0B78 (-CalculateMetrics@MessageBoxConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?TextSizeChanged@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x1805AF2C0 (-TextSizeChanged@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
