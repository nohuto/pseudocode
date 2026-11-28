/*
 * XREFs of GetDateFormatEx @ 0x180082E20
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     IsValidCalendar @ 0x180082DF8 (IsValidCalendar.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     GetLocalTime @ 0x180098100 (GetLocalTime.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800AA9A8 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     NlsConvertStringToIntegerW @ 0x1800B72D0 (NlsConvertStringToIntegerW.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18013154C (IsGetTimeFormatAWorkerPresent.c)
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
  int v8; // r15d
  __int64 NamedLocaleHashNode; // r12
  int v13; // ebx
  DWORD v15; // ecx
  int v16; // ecx
  int v17; // [rsp+40h] [rbp-58h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-50h] BYREF

  v8 = 0;
  if ( !lpCalendar
    || (v17 = 0, (dwFlags & 0x40000004) == 0x40000000)
    && (unsigned int)NlsConvertStringToIntegerW(lpCalendar, 10LL, 0xFFFFFFFFLL, &v17)
    && (unsigned int)IsValidCalendar(v17)
    && (v8 = 6, v16 == 6) )
  {
    NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0LL);
    SystemTime = 0LL;
    if ( NamedLocaleHashNode
      && cchDate >= 0
      && (lpDateStr || !cchDate)
      && (!lpFormat || (int)NlsStrLenW(lpFormat) < 256) )
    {
      if ( (dwFlags & 0x3FFFFF80) != 0
        || ((unsigned __int8)dwFlags & (unsigned __int8)((dwFlags & 0xF0) - 1) & 0x70) != 0
        || lpFormat && (dwFlags & 0x8000000B) != 0 )
      {
        v15 = 1004;
      }
      else
      {
        if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
          return GetDateFormatWWorker(NamedLocaleHashNode, dwFlags, lpDate, lpFormat, lpDateStr, cchDate, v8);
        if ( (unsigned int)(cchDate - 1) > 9 )
        {
          v13 = 11;
          if ( lpDateStr && cchDate >= 11 )
          {
            if ( !lpDate )
            {
              GetLocalTime(&SystemTime);
              lpDate = &SystemTime;
            }
            StringCchPrintfW(lpDateStr, cchDate, L"%04d-%02d-%02d", lpDate->wYear, lpDate->wMonth, lpDate->wDay);
          }
          return v13;
        }
        v15 = 122;
      }
    }
    else
    {
      v15 = 87;
    }
    SetLastError_0(v15);
    return 0;
  }
  SetLastError_0(0x57u);
  return 0;
}
