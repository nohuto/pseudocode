/*
 * XREFs of GetDateFormatW @ 0x1800EE2C0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180040690 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x18005DEE0 (NlsStrLenW.c)
 *     GetLocalTime @ 0x18009F6E0 (GetLocalTime.c)
 *     StringCchPrintfW @ 0x1801233C0 (StringCchPrintfW.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x180127944 (IsGetTimeFormatAWorkerPresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

int __stdcall GetDateFormatW(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCWSTR lpFormat,
        LPWSTR lpDateStr,
        int cchDate)
{
  int v9; // ebx
  LCID *v10; // r12
  DWORD v12; // ecx
  LCID v13; // [rsp+40h] [rbp-58h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-50h] BYREF

  v13 = Locale;
  v9 = 0;
  v10 = NlsValidateLocale(&v13, 0);
  SystemTime = 0LL;
  if ( !v10 || cchDate < 0 || !lpDateStr && cchDate || lpFormat && (int)NlsStrLenW(lpFormat) >= 256 )
  {
    v12 = 87;
    goto LABEL_16;
  }
  if ( ((unsigned __int8)dwFlags & (unsigned __int8)((dwFlags & 0xF0) - 1) & 0x70) != 0
    || (dwFlags & 0x3FFFFF80) != 0
    || lpFormat && (dwFlags & 0x8000000B) != 0 )
  {
    v12 = 1004;
LABEL_16:
    SetLastError_0(v12);
    return v9;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetDateFormatWWorker(v10, dwFlags, lpDate, lpFormat, lpDateStr, cchDate, 0);
  if ( (unsigned int)(cchDate - 1) <= 9 )
  {
    v12 = 122;
    goto LABEL_16;
  }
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
