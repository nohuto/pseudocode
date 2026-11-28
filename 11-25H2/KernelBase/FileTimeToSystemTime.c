/*
 * XREFs of FileTimeToSystemTime @ 0x1800B5850
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall FileTimeToSystemTime(const FILETIME *lpFileTime, LPSYSTEMTIME lpSystemTime)
{
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = (__int64)*lpFileTime;
  v5 = 0LL;
  if ( v4 < 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  else
  {
    RtlpTimeToTimeFields(&v4, &v5, 0LL);
    *(_DWORD *)&lpSystemTime->wYear = v5;
    lpSystemTime->wDay = WORD2(v5);
    lpSystemTime->wDayOfWeek = HIWORD(v5);
    *(_QWORD *)&lpSystemTime->wHour = *(_QWORD *)((char *)&v5 + 6);
    return 1;
  }
}
