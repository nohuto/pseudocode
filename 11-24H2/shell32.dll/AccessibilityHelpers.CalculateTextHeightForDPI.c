/*
 * XREFs of ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callees:
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall AccessibilityHelpers::CalculateTextHeightForDPI(UINT dpi)
{
  const struct tagLOGFONTW *v2; // r8
  LOGFONTW pvParam; // [rsp+30h] [rbp-78h] BYREF

  memset_0(&pvParam, 0, sizeof(pvParam));
  if ( SystemParametersInfoForDpi(0x1Fu, 0x5Cu, &pvParam, 0, dpi) )
  {
    return AccessibilityHelpers::CalculateTextHeightFromFont(0LL, &pvParam, v2);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
