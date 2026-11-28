/*
 * XREFs of InternetTimeFromSystemTimeA @ 0x18009DB40
 * Callers:
 *     InternetTimeFromSystemTimeW @ 0x180132330 (InternetTimeFromSystemTimeW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18009DAAC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18009DDF0 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18009FCB0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall InternetTimeFromSystemTimeA(const SYSTEMTIME *pst, DWORD dwRFC, LPSTR lpszTime, DWORD cbTime)
{
  BOOL v4; // ebp
  __int64 v5; // r12
  const SYSTEMTIME *v7; // r14
  bool v8; // cc
  int v9; // eax
  DWORD v11; // ecx
  __int64 v12; // [rsp+50h] [rbp-58h] BYREF
  __int128 v13; // [rsp+58h] [rbp-50h] BYREF

  v4 = 0;
  v5 = cbTime;
  v12 = 0LL;
  v7 = pst;
  if ( cbTime < 0x1E )
  {
    v11 = 122;
LABEL_12:
    SetLastError_0(v11);
    return v4;
  }
  if ( dwRFC || !pst || !lpszTime || !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(pst, &v12, 0LL) )
  {
    v11 = 87;
    goto LABEL_12;
  }
  v8 = v7->wDay <= 6u;
  v13 = 0LL;
  if ( !v8 )
  {
    LocalFileTimeToLocalSystemTimeInternal(&v12, &v13, 0LL);
    v7 = (const SYSTEMTIME *)&v13;
  }
  v9 = StringCchPrintfA(
         lpszTime,
         v5,
         "%s, %02i %s %02i %02i:%02i:%02i GMT",
         &byte_1802DC9B0[4 * v7->wDayOfWeek],
         v7->wDay,
         (const char *)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM + 4 * v7->wMonth + 4,
         v7->wYear,
         v7->wHour,
         v7->wMinute,
         v7->wSecond);
  if ( v9 < 0 )
  {
    v11 = 122;
    if ( v9 != -2147024774 )
      v11 = 87;
    goto LABEL_12;
  }
  return 1;
}
