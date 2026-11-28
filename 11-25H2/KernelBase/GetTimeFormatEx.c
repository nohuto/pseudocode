/*
 * XREFs of GetTimeFormatEx @ 0x18005CCB0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     NlsStrLenW @ 0x18005DEE0 (NlsStrLenW.c)
 *     GetLocalTime @ 0x18009F6E0 (GetLocalTime.c)
 *     StringCchPrintfW @ 0x1801233C0 (StringCchPrintfW.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x180127944 (IsGetTimeFormatAWorkerPresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

int __stdcall GetTimeFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCWSTR lpFormat,
        LPWSTR lpTimeStr,
        int cchTime)
{
  int v9; // ebx
  __int64 NamedLocaleHashNode; // r12
  DWORD v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-58h] BYREF

  v9 = 0;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  SystemTime = 0LL;
  if ( !NamedLocaleHashNode || cchTime < 0 || !lpTimeStr && cchTime || lpFormat && (int)NlsStrLenW(lpFormat) >= 256 )
  {
    v12 = 87;
    goto LABEL_16;
  }
  if ( (dwFlags & 0x3FFFFFF0) != 0 || lpFormat && (dwFlags & 0x80000000) != 0 )
  {
    v12 = 1004;
LABEL_16:
    SetLastError_0(v12);
    return v9;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetTimeFormatWWorker(
             NamedLocaleHashNode,
             dwFlags,
             lpTime,
             lpFormat,
             lpTimeStr,
             cchTime,
             *(_QWORD *)&SystemTime.wYear,
             *(_QWORD *)&SystemTime.wHour);
  if ( (unsigned int)(cchTime - 1) <= 7 )
  {
    v12 = 122;
    goto LABEL_16;
  }
  if ( lpTimeStr && cchTime >= 9 )
  {
    if ( !lpTime )
    {
      GetLocalTime(&SystemTime);
      lpTime = &SystemTime;
    }
    StringCchPrintfW(
      lpTimeStr,
      cchTime,
      L"%02d:%02d:%02d",
      lpTime->wHour,
      lpTime->wMinute,
      lpTime->wSecond,
      *(_QWORD *)&SystemTime.wYear,
      *(_QWORD *)&SystemTime.wHour);
  }
  return 9;
}
