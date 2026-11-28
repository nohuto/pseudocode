/*
 * XREFs of GetDateFormatA @ 0x180105760
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     GetLocalTime @ 0x180098100 (GetLocalTime.c)
 *     StringCchPrintfA @ 0x180125A10 (StringCchPrintfA.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18013154C (IsGetTimeFormatAWorkerPresent.c)
 */

int __stdcall GetDateFormatA(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCSTR lpFormat,
        LPSTR lpDateStr,
        int cchDate)
{
  int CodePageFromLocale; // r14d
  DWORD v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-98h] BYREF
  _DWORD v14[34]; // [rsp+50h] [rbp-88h] BYREF

  SystemTime = 0LL;
  CodePageFromLocale = NlsGetCodePageFromLocale(Locale, dwFlags);
  if ( !CodePageFromLocale || cchDate < 0 || !lpDateStr && cchDate )
  {
    v12 = 87;
LABEL_9:
    SetLastError_0(v12);
    return 0;
  }
  if ( (dwFlags & 0x3FFFFF80) != 0
    || ((unsigned __int8)dwFlags & (unsigned __int8)((dwFlags & 0xF0) - 1) & 0x70) != 0
    || (dwFlags & 0x30) != 0 && (unsigned int)(CodePageFromLocale - 1255) > 1 )
  {
    v12 = 1004;
    goto LABEL_9;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
  {
    memset_0(v14, 0, 0x50uLL);
    v14[0] = CodePageFromLocale;
    return GetDateFormatAWorker(v14, Locale, dwFlags, lpDate, lpFormat, lpDateStr, cchDate);
  }
  if ( (unsigned int)(cchDate - 1) <= 9 )
  {
    v12 = 122;
    goto LABEL_9;
  }
  if ( lpDateStr && cchDate >= 11 )
  {
    if ( !lpDate )
    {
      GetLocalTime(&SystemTime);
      lpDate = &SystemTime;
    }
    StringCchPrintfA(lpDateStr, cchDate, "%04d-%02d-%02d", lpDate->wYear, lpDate->wMonth, lpDate->wDay);
  }
  return 11;
}
