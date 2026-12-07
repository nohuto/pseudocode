/*
 * XREFs of ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z
 * Callers:
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z
 * Callees:
 *     ??$Shell_IsGameManager_DirChangeCallback@AEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 */

void __fastcall GameDVRTraceProvider::IsGameManager_DirChangeCallback(const unsigned __int16 *a1)
{
  int wMonth; // [rsp+30h] [rbp-D0h]
  int wDay; // [rsp+38h] [rbp-C8h]
  int wHour; // [rsp+40h] [rbp-C0h]
  int wMinute; // [rsp+48h] [rbp-B8h]
  int wSecond; // [rsp+50h] [rbp-B0h]
  int wMilliseconds; // [rsp+58h] [rbp-A8h]
  const WCHAR *v7; // [rsp+70h] [rbp-90h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-88h] BYREF
  wchar_t pszDest[1024]; // [rsp+90h] [rbp-70h] BYREF
  STRSAFE_LPWSTR v10; // [rsp+890h] [rbp+790h] BYREF
  unsigned __int64 v11; // [rsp+898h] [rbp+798h] BYREF

  v7 = a1;
  v10 = pszDest;
  v11 = 1024LL;
  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  wMilliseconds = SystemTime.wMilliseconds;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfExW(
    pszDest,
    v11,
    &v10,
    &v11,
    0,
    (wchar_t *)L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond,
    wMilliseconds,
    NtCurrentTeb()->ClientId.UniqueThread);
  StringCchPrintfExW(v10, v11, &v10, &v11, 0, (wchar_t *)L"%S: ", "IsGameManager_DirChangeCallback");
  StringCchPrintfExW(v10, v11, &v10, &v11, 0, (wchar_t *)L"%S=\"%s\" ", "SubLocation", v7);
  GameDVR_OutputDebug::OutputString(pszDest);
  GameDVRTraceProvider::Shell_IsGameManager_DirChangeCallback<unsigned short const * &>(&v7);
}
