/*
 * XREFs of ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x1801EDE38
 * Callers:
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x180054410 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B91CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800EC7C0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x1801EE5E4 (-CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall AccessibilityHelpers::CalculateTextHeightForDPI(UINT dpi)
{
  const struct tagLOGFONTW *v2; // r8
  struct HWND__ pvParam[24]; // [rsp+30h] [rbp-78h] BYREF

  memset_0(pvParam, 0, 0x5CuLL);
  if ( SystemParametersInfoForDpi(0x1Fu, 0x5Cu, pvParam, 0, dpi) )
    return AccessibilityHelpers::CalculateTextHeightFromFont(0LL, pvParam, v2);
  else
    return 0xFFFFFFFFLL;
}
