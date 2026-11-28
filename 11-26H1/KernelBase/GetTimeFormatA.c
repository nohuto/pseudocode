/*
 * XREFs of GetTimeFormatA @ 0x180096CF0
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

int __stdcall GetTimeFormatA(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCSTR lpFormat,
        LPSTR lpTimeStr,
        int cchTime)
{
  int CodePageFromLocale; // r15d
  DWORD v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-98h] BYREF
  _DWORD v14[34]; // [rsp+50h] [rbp-88h] BYREF

  SystemTime = 0LL;
  CodePageFromLocale = NlsGetCodePageFromLocale(Locale, dwFlags);
  if ( !CodePageFromLocale || cchTime < 0 || !lpTimeStr && cchTime )
  {
    v12 = 87;
LABEL_13:
    SetLastError_0(v12);
    return 0;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
  {
    memset_0(v14, 0, 0x50uLL);
    v14[0] = CodePageFromLocale;
    return GetTimeFormatAWorker(v14, Locale, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
  }
  else
  {
    if ( (unsigned int)(cchTime - 1) <= 7 )
    {
      v12 = 122;
      goto LABEL_13;
    }
    if ( lpTimeStr && cchTime >= 9 )
    {
      if ( !lpTime )
      {
        GetLocalTime(&SystemTime);
        lpTime = &SystemTime;
      }
      StringCchPrintfA(lpTimeStr, cchTime, "%02d:%02d:%02d", lpTime->wHour, lpTime->wMinute, lpTime->wSecond);
    }
    return 9;
  }
}
