/*
 * XREFs of GetTimeFormatEx @ 0x180082F50
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     GetLocalTime @ 0x180098100 (GetLocalTime.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800AA9A8 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18013154C (IsGetTimeFormatAWorkerPresent.c)
 */

int __stdcall GetTimeFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCWSTR lpFormat,
        LPWSTR lpTimeStr,
        int cchTime)
{
  __int64 NamedLocaleHashNode; // r15
  int v10; // ebx
  DWORD v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-48h] BYREF

  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0LL);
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
    return 0;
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
  v10 = 9;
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
  return v10;
}
