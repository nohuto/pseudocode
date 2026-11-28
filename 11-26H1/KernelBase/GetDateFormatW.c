/*
 * XREFs of GetDateFormatW @ 0x1800F03A0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     GetLocalTime @ 0x180098100 (GetLocalTime.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800AA9A8 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18013154C (IsGetTimeFormatAWorkerPresent.c)
 */

int __stdcall GetDateFormatW(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCWSTR lpFormat,
        LPWSTR lpDateStr,
        int cchDate)
{
  LCID *v9; // r15
  int v10; // ebx
  DWORD v12; // ecx
  LCID v13; // [rsp+40h] [rbp-58h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-50h] BYREF

  v13 = Locale;
  v9 = NlsValidateLocale(&v13, 0LL);
  SystemTime = 0LL;
  if ( !v9 || cchDate < 0 || !lpDateStr && cchDate || lpFormat && (int)NlsStrLenW(lpFormat) >= 256 )
  {
    v12 = 87;
    goto LABEL_16;
  }
  if ( (dwFlags & 0x3FFFFF80) != 0
    || ((unsigned __int8)dwFlags & (unsigned __int8)((dwFlags & 0xF0) - 1) & 0x70) != 0
    || lpFormat && (dwFlags & 0x8000000B) != 0 )
  {
    v12 = 1004;
LABEL_16:
    SetLastError_0(v12);
    return 0;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetDateFormatWWorker(v9, dwFlags, lpDate, lpFormat, lpDateStr, cchDate, 0);
  if ( (unsigned int)(cchDate - 1) <= 9 )
  {
    v12 = 122;
    goto LABEL_16;
  }
  v10 = 11;
  if ( lpDateStr && cchDate >= 11 )
  {
    if ( !lpDate )
    {
      GetLocalTime(&SystemTime);
      lpDate = &SystemTime;
    }
    StringCchPrintfW(lpDateStr, cchDate, L"%04d-%02d-%02d", lpDate->wYear, lpDate->wMonth, lpDate->wDay);
  }
  return v10;
}
