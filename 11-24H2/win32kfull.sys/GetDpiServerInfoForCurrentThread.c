/*
 * XREFs of GetDpiServerInfoForCurrentThread
 * Callers:
 *     ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     CreateCompatiblePublicDC
 *     GetWindowNCMetrics
 *     IsSysFontAndDefaultMode
 *     xxxDrawCaptionTemp
 *     xxxDrawState
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     GetDpiForSystem
 *     GetDpiServerInfoForDpi
 */

__int64 GetDpiServerInfoForCurrentThread()
{
  unsigned __int16 DpiForSystem; // ax

  DpiForSystem = GetDpiForSystem();
  return GetDpiServerInfoForDpi(DpiForSystem);
}
