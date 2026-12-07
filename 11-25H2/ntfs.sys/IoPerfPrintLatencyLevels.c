/*
 * XREFs of IoPerfPrintLatencyLevels
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     IoPerfPrintTimeInterval
 *     memset
 */

__int64 __fastcall IoPerfPrintLatencyLevels(unsigned __int16 *a1)
{
  unsigned __int16 i; // bx
  __int64 result; // rax
  unsigned __int16 v4[56]; // [rsp+20h] [rbp-88h] BYREF

  memset(v4, 0, 104);
  *a1 = 0;
  for ( i = 0; i < WORD1(qword_140098980[0]); ++i )
  {
    result = IoPerfPrintTimeInterval(qword_140098988[i], 0, v4);
    if ( (int)result < 0 )
    {
      return result;
    }
    result = RtlStringCchCatW(a1, 1000LL, (char *)v4);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( i < WORD1(qword_140098980[0]) - 1 )
    {
      result = RtlStringCchCatW(a1, 1000LL, (char *)L", ");
      if ( (int)result < 0 )
      {
        return result;
      }
    }
  }
  return 0LL;
}
