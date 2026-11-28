/*
 * XREFs of InternetTimeFromSystemTimeA @ 0x180099E80
 * Callers:
 *     InternetTimeFromSystemTimeW @ 0x18013BCC0 (InternetTimeFromSystemTimeW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x1800986E0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180099CC0 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180099FC0 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

BOOL __stdcall InternetTimeFromSystemTimeA(const SYSTEMTIME *pst, DWORD dwRFC, LPSTR lpszTime, DWORD cbTime)
{
  unsigned __int64 v4; // r15
  const SYSTEMTIME *v6; // rbp
  bool v7; // cc
  int v8; // edx
  BOOL v9; // ebx
  DWORD v11; // eax
  int v12; // ecx
  __int64 v13; // [rsp+50h] [rbp-48h] BYREF
  _OWORD v14[4]; // [rsp+58h] [rbp-40h] BYREF

  v4 = cbTime;
  v13 = 0LL;
  v6 = pst;
  if ( cbTime < 0x1E )
  {
    v11 = 122;
    goto LABEL_12;
  }
  if ( dwRFC || !pst || !lpszTime || !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(pst, &v13, 0LL) )
  {
    v11 = 87;
LABEL_12:
    v9 = 0;
    SetLastError_0(v11);
    return v9;
  }
  v7 = v6->wDay <= 6u;
  v14[0] = 0LL;
  if ( !v7 )
  {
    LocalFileTimeToLocalSystemTimeInternal(&v13, (__int64)v14, 0LL);
    v6 = (const SYSTEMTIME *)v14;
  }
  v8 = StringCchPrintfA(
         lpszTime,
         v4,
         "%s, %02i %s %02i %02i:%02i:%02i GMT",
         &byte_1802DF618[4 * v6->wDayOfWeek],
         v6->wDay,
         &byte_1802DF5E4[4 * v6->wMonth],
         v6->wYear,
         v6->wHour,
         v6->wMinute,
         v6->wSecond);
  if ( v8 < 0 )
  {
    v12 = 87;
    if ( v8 == -2147024774 )
      v12 = 122;
    v11 = v12;
    goto LABEL_12;
  }
  return 1;
}
