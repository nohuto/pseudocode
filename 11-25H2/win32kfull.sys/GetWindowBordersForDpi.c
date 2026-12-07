/*
 * XREFs of GetWindowBordersForDpi
 * Callers:
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     FindNCHit
 *     GetWindowBorders
 *     MNPositionSysMenu
 *     xxxCalcCaptionButton
 *     xxxGetMenuBarInfo
 *     xxxMNFindWindowFromPoint
 *     xxxMNRecomputeBarIfNeeded
 * Callees:
 *     GetAppCompatFlags2
 *     GetWindowBordersForDpiWithCompatFlags2
 */

__int64 __fastcall GetWindowBordersForDpi(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int v6; // ebx
  unsigned int AppCompatFlags2; // eax
  __int64 v8; // r8

  v6 = a2;
  AppCompatFlags2 = GetAppCompatFlags2(39168LL, a2);
  return GetWindowBordersForDpiWithCompatFlags2(a1, v6, v8, 0, a5, AppCompatFlags2);
}
