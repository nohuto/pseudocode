/*
 * XREFs of ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z
 * Callers:
 *     _lambda_2dbad27d1cbd48c28fba7ea818d34463_::operator()
 * Callees:
 *     ??$Shell_BroadcastDVRComponent_IsGameDVREnabled_Changed@AEA_N@GameDVRTraceProvider@@SAXAEA_N@Z
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_IsGameDVREnabled_Changed(unsigned __int8 a1)
{
  int v1; // ebx
  int v2; // [rsp+38h] [rbp-840h]
  char v3[16]; // [rsp+40h] [rbp-838h] BYREF
  wchar_t OutputString[1024]; // [rsp+50h] [rbp-828h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+850h] [rbp-28h] BYREF
  unsigned __int64 v6; // [rsp+858h] [rbp-20h] BYREF

  v1 = a1;
  v3[0] = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug(OutputString, "BroadcastDVRComponent_IsGameDVREnabled_Changed");
  v2 = v1;
  StringCchPrintfExW(pszDest, v6, &pszDest, &v6, 0, (wchar_t *)L"%S=%d ", "fGameDVREnabled", v2, *(_QWORD *)v3);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_IsGameDVREnabled_Changed<bool &>(v3);
}
