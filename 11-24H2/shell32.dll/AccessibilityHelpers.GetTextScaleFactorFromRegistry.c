/*
 * XREFs of ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 * Callers:
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 *     ?CalculateMetrics@MessageBoxConfirmation@@AEAAHPEAUHWND__@@@Z
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ
 *     ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ
 *     ?TextSizeChanged@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ
 *     ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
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
  {
    v2 = 1;
  }
  if ( v2 )
  {
    return 100LL;
  }
  result = v4;
  if ( v4 - 101 > 0x7C )
  {
    return 100LL;
  }
  return result;
}
