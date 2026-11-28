/*
 * XREFs of GetDateFormatEx @ 0x18005CB60
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     IsValidCalendar @ 0x1800567D4 (IsValidCalendar.c)
 *     NlsStrLenW @ 0x18005DEE0 (NlsStrLenW.c)
 *     GetLocalTime @ 0x18009F6E0 (GetLocalTime.c)
 *     NlsConvertStringToIntegerW @ 0x1800B6A20 (NlsConvertStringToIntegerW.c)
 *     StringCchPrintfW @ 0x1801233C0 (StringCchPrintfW.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x180127944 (IsGetTimeFormatAWorkerPresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

int __stdcall GetDateFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCWSTR lpFormat,
        LPWSTR lpDateStr,
        int cchDate,
        LPCWSTR lpCalendar)
{
  int v7; // ebx
  int v12; // r12d
  __int64 NamedLocaleHashNode; // r13
  DWORD v15; // ecx
  int v16; // ecx
  int v17; // [rsp+40h] [rbp-68h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-60h] BYREF

  v7 = 0;
  v12 = 0;
  if ( !lpCalendar
    || (v17 = 0, (dwFlags & 0x40000004) == 0x40000000)
    && (unsigned int)NlsConvertStringToIntegerW(lpCalendar, 10LL, 0xFFFFFFFFLL, &v17)
    && (unsigned int)IsValidCalendar(v17)
    && (v12 = 6, v16 == 6) )
  {
    NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
    SystemTime = 0LL;
    if ( NamedLocaleHashNode
      && cchDate >= 0
      && (lpDateStr || !cchDate)
      && (!lpFormat || (int)NlsStrLenW(lpFormat) < 256) )
    {
      if ( ((unsigned __int8)dwFlags & (unsigned __int8)((dwFlags & 0xF0) - 1) & 0x70) != 0
        || (dwFlags & 0x3FFFFF80) != 0
        || lpFormat && (dwFlags & 0x8000000B) != 0 )
      {
        v15 = 1004;
      }
      else
      {
        if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
          return GetDateFormatWWorker(NamedLocaleHashNode, dwFlags, lpDate, lpFormat, lpDateStr, cchDate, v12);
        if ( (unsigned int)(cchDate - 1) > 9 )
        {
          if ( lpDateStr && cchDate >= 11 )
          {
            if ( !lpDate )
            {
              GetLocalTime(&SystemTime);
              lpDate = &SystemTime;
            }
            StringCchPrintfW(lpDateStr, cchDate, L"%04d-%02d-%02d", lpDate->wYear, lpDate->wMonth, lpDate->wDay);
          }
          return 11;
        }
        v15 = 122;
      }
    }
    else
    {
      v15 = 87;
    }
    SetLastError_0(v15);
    return v7;
  }
  SetLastError_0(0x57u);
  return 0;
}
