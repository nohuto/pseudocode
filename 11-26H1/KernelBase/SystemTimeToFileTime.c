/*
 * XREFs of SystemTimeToFileTime @ 0x18009E520
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall SystemTimeToFileTime(const SYSTEMTIME *lpSystemTime, LPFILETIME lpFileTime)
{
  struct _FILETIME v4; // [rsp+20h] [rbp-28h] BYREF
  _WORD v5[8]; // [rsp+28h] [rbp-20h] BYREF

  v5[7] = 0;
  v4 = 0LL;
  v5[0] = lpSystemTime->wYear;
  v5[1] = lpSystemTime->wMonth;
  v5[2] = lpSystemTime->wDay;
  v5[3] = lpSystemTime->wHour;
  v5[4] = lpSystemTime->wMinute;
  v5[5] = lpSystemTime->wSecond;
  v5[6] = lpSystemTime->wMilliseconds;
  if ( (unsigned __int8)RtlpTimeFieldsToTime(v5, &v4, 0LL) )
  {
    *lpFileTime = v4;
    return 1;
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
}
