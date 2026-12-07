/*
 * XREFs of ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z
 * Callees:
 *     ??$Shell_BroadcastDVRComponent_RefreshGameListsTask@AEA_NAEA_N@GameDVRTraceProvider@@SAXAEA_N0@Z
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(__int64 a1, unsigned __int8 a2)
{
  int v2; // ebx
  int v3; // [rsp+38h] [rbp-C8h]
  __int64 v4; // [rsp+38h] [rbp-C8h]
  char v5[16]; // [rsp+40h] [rbp-C0h] BYREF
  char v6[16]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int64 v9; // [rsp+868h] [rbp+768h] BYREF

  v2 = a2;
  v5[0] = a2;
  v6[0] = 0;
  GameDVR_OutputDebug::GameDVR_OutputDebug(OutputString, "BroadcastDVRComponent_RefreshGameListsTask");
  v3 = 0;
  StringCchPrintfExW(
    pszDest,
    v9,
    &pszDest,
    &v9,
    0,
    (wchar_t *)L"%S=%d ",
    "fHistoricalCaptureOffToOn",
    v3,
    *(_QWORD *)v5);
  LODWORD(v4) = v2;
  StringCchPrintfExW(pszDest, v9, &pszDest, &v9, 0, (wchar_t *)L"%S=%d ", "fGameAppInFocus", v4);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_RefreshGameListsTask<bool &,bool &>(v6, v5);
}
