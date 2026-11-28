/*
 * XREFs of IppGetMillisecondsFromMidnight @ 0x14017DD9C
 * Callers:
 *     Ipv4pProcessTimestampOption @ 0x14019120C (Ipv4pProcessTimestampOption.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019172C (Ipv4pHandleTimestampRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 IppGetMillisecondsFromMidnight()
{
  LARGE_INTEGER Time; // [rsp+20h] [rbp-28h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+28h] [rbp-20h] BYREF

  TimeFields = 0LL;
  Time.QuadPart = MEMORY[0xFFFFF78000000014];
  RtlTimeToTimeFields(&Time, &TimeFields);
  return (unsigned int)(TimeFields.Milliseconds
                      + 1000 * (TimeFields.Second + 60 * (TimeFields.Minute + 60 * TimeFields.Hour)));
}
