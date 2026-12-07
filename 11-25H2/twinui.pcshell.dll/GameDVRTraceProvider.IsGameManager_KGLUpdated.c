/*
 * XREFs of ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z
 * Callees:
 *     ??$Shell_IsGameManager_KGLUpdated@AEAIAEAHAEAI@GameDVRTraceProvider@@SAXAEAIAEAH0@Z
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 */

void __fastcall GameDVRTraceProvider::IsGameManager_KGLUpdated(int a1, int a2, int a3)
{
  int v5; // [rsp+38h] [rbp-C8h]
  __int64 v6; // [rsp+38h] [rbp-C8h]
  __int64 v7; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int64 v12; // [rsp+868h] [rbp+768h] BYREF

  LODWORD(v9) = a1;
  LODWORD(v8) = a2;
  LODWORD(v7) = a3;
  GameDVR_OutputDebug::GameDVR_OutputDebug(OutputString, "IsGameManager_KGLUpdated");
  v5 = a1;
  StringCchPrintfExW(pszDest, v12, &pszDest, &v12, 0, (wchar_t *)L"%S=%u ", "index", v5, v7, v8, v9);
  LODWORD(v6) = a2;
  StringCchPrintfExW(pszDest, v12, &pszDest, &v12, 0, (wchar_t *)L"%S=%d ", "ret", v6);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_IsGameManager_KGLUpdated<unsigned int &,int &,unsigned int &>(
    &v9,
    (int *)&v8,
    (unsigned int *)&v7);
}
