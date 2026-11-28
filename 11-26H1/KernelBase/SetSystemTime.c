/*
 * XREFs of SetSystemTime @ 0x18018C4E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall SetSystemTime(const SYSTEMTIME *lpSystemTime)
{
  int v1; // ebx
  BOOL v2; // edi
  ULONG Privilege; // [rsp+20h] [rbp-30h] BYREF
  PVOID ReturnedState; // [rsp+28h] [rbp-28h] BYREF
  LARGE_INTEGER Time; // [rsp+30h] [rbp-20h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+38h] [rbp-18h] BYREF

  Time.QuadPart = 0LL;
  TimeFields.Weekday = 0;
  ReturnedState = 0LL;
  TimeFields.Year = lpSystemTime->wYear;
  TimeFields.Month = lpSystemTime->wMonth;
  TimeFields.Day = lpSystemTime->wDay;
  TimeFields.Hour = lpSystemTime->wHour;
  TimeFields.Minute = lpSystemTime->wMinute;
  TimeFields.Second = lpSystemTime->wSecond;
  TimeFields.Milliseconds = lpSystemTime->wMilliseconds;
  if ( !RtlTimeFieldsToTime(&TimeFields, &Time) )
  {
    v1 = -1073741811;
LABEL_6:
    BaseSetLastNTError(v1);
    return 0;
  }
  v2 = 1;
  ReturnedState = 0LL;
  Privilege = 12;
  RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
  v1 = NtSetSystemTime(&Time, 0LL);
  if ( ReturnedState )
    RtlReleasePrivilege(ReturnedState);
  if ( v1 < 0 )
    goto LABEL_6;
  return v2;
}
