/*
 * XREFs of ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z
 * Callers:
 *     ?EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z
 * Callees:
 *     ??$Shell_BroadcastDVRComponent_EnterBroadcastMode@AEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG@Z
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_EnterBroadcastMode(const unsigned __int16 *a1)
{
  const WCHAR *v2; // [rsp+40h] [rbp-838h] BYREF
  wchar_t OutputString[1024]; // [rsp+50h] [rbp-828h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+850h] [rbp-28h] BYREF
  unsigned __int64 v5; // [rsp+858h] [rbp-20h] BYREF

  v2 = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug(OutputString, "BroadcastDVRComponent_EnterBroadcastMode");
  StringCchPrintfExW(pszDest, v5, &pszDest, &v5, 0, (wchar_t *)L"%S=\"%s\" ", "DesktopMode", a1, v2);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_EnterBroadcastMode<unsigned short const * &>(&v2);
}
