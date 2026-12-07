/*
 * XREFs of EngQueryLocalTime
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

void __stdcall EngQueryLocalTime(PENG_TIME_FIELDS ptf)
{
  LARGE_INTEGER Time; // [rsp+20h] [rbp-20h] BYREF
  TIME_FIELDS TimeFields; // [rsp+28h] [rbp-18h] BYREF

  Time.QuadPart = 0LL;
  TimeFields = 0LL;
  GreQuerySystemTime((__int64)&Time);
  GreSystemTimeToLocalTime((__int64)&Time, (__int64)&Time);
  RtlTimeToTimeFields(&Time, &TimeFields);
  *(TIME_FIELDS *)ptf = TimeFields;
}
