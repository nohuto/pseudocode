/*
 * XREFs of IppGetMillisecondsFromMidnight
 * Callers:
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pProcessTimestampOption
 * Callees:
 *     __security_check_cookie
 */

__int64 IppGetMillisecondsFromMidnight()
{
  LARGE_INTEGER Time; // [rsp+20h] [rbp-28h] BYREF
  TIME_FIELDS TimeFields; // [rsp+28h] [rbp-20h] BYREF

  TimeFields = 0LL;
  Time = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
  RtlTimeToTimeFields(&Time, &TimeFields);
  return (unsigned int)(TimeFields.Milliseconds
                      + 1000 * (TimeFields.Second + 60 * (TimeFields.Minute + 60 * TimeFields.Hour)));
}
