/*
 * XREFs of ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z
 * Callers:
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ
 * Callees:
 *     ??$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry@AEA_NAEA_NAEA_NAEA_N@GameDVRTraceProvider@@SAXAEA_N000@Z
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
        unsigned __int8 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  int v4; // edi
  int v5; // ebx
  int v6; // r14d
  int v7; // esi
  int v8; // [rsp+38h] [rbp-C8h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int64 v18; // [rsp+868h] [rbp+768h] BYREF

  v4 = a2;
  v5 = a1;
  v6 = a4;
  v7 = a3;
  LOBYTE(v15) = a1;
  LOBYTE(v14) = a2;
  LOBYTE(v13) = a3;
  LOBYTE(v12) = a4;
  GameDVR_OutputDebug::GameDVR_OutputDebug(OutputString, "BroadcastDVRComponent_RegistryChangeNotification_OnEntry");
  v8 = v5;
  StringCchPrintfExW(
    pszDest,
    v18,
    &pszDest,
    &v18,
    0,
    (wchar_t *)L"%S=%d ",
    "fGameDVRRegKeyEnabled",
    v8,
    v12,
    v13,
    v14,
    v15);
  LODWORD(v9) = v4;
  StringCchPrintfExW(pszDest, v18, &pszDest, &v18, 0, (wchar_t *)L"%S=%d ", "fHistoricalCaptureEnabled", v9);
  LODWORD(v10) = v7;
  StringCchPrintfExW(pszDest, v18, &pszDest, &v18, 0, (wchar_t *)L"%S=%d ", "fHistoricalCaptureEnabledOnBattery", v10);
  LODWORD(v11) = v6;
  StringCchPrintfExW(
    pszDest,
    v18,
    &pszDest,
    &v18,
    0,
    (wchar_t *)L"%S=%d ",
    "fHistoricalCaptureEnabledOnWirelessDesktop",
    v11);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry<bool &,bool &,bool &,bool &>(
    (char *)&v15,
    (char *)&v14,
    (char *)&v13,
    (char *)&v12);
}
