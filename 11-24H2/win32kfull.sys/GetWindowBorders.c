/*
 * XREFs of GetWindowBorders
 * Callers:
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     ?xxxHotTrackMenu@Menus@@YA_NPEAUtagWND@@I_N@Z
 *     xxxDrawCaptionBar
 *     xxxDrawWindowFrame
 *     xxxDWP_DoNCActivate
 *     xxxHelpLoop
 * Callees:
 *     GetDpiForSystem
 *     GetWindowBordersForDpi
 */

__int64 __fastcall GetWindowBorders(unsigned int a1, unsigned int a2)
{
  UINT DpiForSystem; // eax
  __int64 v5; // r8
  __int64 v6; // r9

  DpiForSystem = GetDpiForSystem();
  return GetWindowBordersForDpi(a1, a2, v5, v6, DpiForSystem);
}
