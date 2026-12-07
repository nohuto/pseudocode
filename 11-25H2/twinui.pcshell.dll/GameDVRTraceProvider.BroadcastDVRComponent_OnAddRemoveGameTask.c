/*
 * XREFs of ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z
 * Callers:
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z
 * Callees:
 *     ??$Shell_BroadcastDVRComponent_OnAddRemoveGameTask@AEAPEAXAEAK@GameDVRTraceProvider@@SAXAEAPEAXAEAK@Z
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(void *a1, int a2)
{
  __int64 v4; // [rsp+38h] [rbp-C8h]
  __int64 v5; // [rsp+40h] [rbp-C0h] BYREF
  void *v6; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v9; // [rsp+858h] [rbp+758h] BYREF

  v6 = a1;
  LODWORD(v5) = a2;
  GameDVR_OutputDebug::GameDVR_OutputDebug(OutputString, "BroadcastDVRComponent_OnAddRemoveGameTask");
  StringCchPrintfExW(pszDest, v9, &pszDest, &v9, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", a1, v5, v6);
  LODWORD(v4) = a2;
  StringCchPrintfExW(pszDest, v9, &pszDest, &v9, 0, (wchar_t *)L"%S=%u ", "notificationToInvoke", v4);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnAddRemoveGameTask<void * &,unsigned long &>(
    (__int64 *)&v6,
    (int *)&v5);
}
