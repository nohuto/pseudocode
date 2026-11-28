/*
 * XREFs of SetSystemTime @ 0x18018D240
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall SetSystemTime(const SYSTEMTIME *lpSystemTime)
{
  BOOL v1; // ebx
  int v2; // edi
  ULONG Privilege; // [rsp+20h] [rbp-30h] BYREF
  LARGE_INTEGER Time; // [rsp+28h] [rbp-28h] BYREF
  PVOID ReturnedState; // [rsp+30h] [rbp-20h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+38h] [rbp-18h] BYREF

  TimeFields.Year = lpSystemTime->wYear;
  TimeFields.Month = lpSystemTime->wMonth;
  TimeFields.Day = lpSystemTime->wDay;
  v1 = 1;
  TimeFields.Hour = lpSystemTime->wHour;
  TimeFields.Minute = lpSystemTime->wMinute;
  TimeFields.Second = lpSystemTime->wSecond;
  TimeFields.Milliseconds = lpSystemTime->wMilliseconds;
  Time.QuadPart = 0LL;
  TimeFields.Weekday = 0;
  ReturnedState = 0LL;
  if ( !RtlTimeFieldsToTime(&TimeFields, &Time) )
  {
    v2 = -1073741811;
LABEL_6:
    v1 = 0;
    BaseSetLastNTError(v2);
    return v1;
  }
  Privilege = 12;
  RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
  v2 = NtSetSystemTime(&Time, 0LL);
  if ( ReturnedState )
    RtlReleasePrivilege(ReturnedState);
  if ( v2 < 0 )
    goto LABEL_6;
  return v1;
}
