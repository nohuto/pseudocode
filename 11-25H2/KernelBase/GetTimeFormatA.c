/*
 * XREFs of GetTimeFormatA @ 0x18009DC90
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDC0 (NlsGetCodePageFromLocale.c)
 *     GetLocalTime @ 0x18009F6E0 (GetLocalTime.c)
 *     StringCchPrintfA @ 0x180122948 (StringCchPrintfA.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x180127944 (IsGetTimeFormatAWorkerPresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  _DWORD v13[20]; // [rsp+40h] [rbp-A8h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-58h] BYREF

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
    memset_0(v13, 0, sizeof(v13));
    v13[0] = CodePageFromLocale;
    return GetTimeFormatAWorker(v13, Locale, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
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
