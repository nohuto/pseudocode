/*
 * XREFs of IoPerfPrintLatencyLevels @ 0x140229DF0
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x140228E50 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140033D18 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     IoPerfPrintTimeInterval @ 0x14022A39C (IoPerfPrintTimeInterval.c)
 */

__int64 __fastcall IoPerfPrintLatencyLevels(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 i; // bx
  __int64 result; // rax
  unsigned __int16 v7[56]; // [rsp+20h] [rbp-88h] BYREF

  memset(v7, 0, 104);
  *a1 = 0;
  for ( i = 0; i < WORD1(qword_140098980); ++i )
  {
    result = IoPerfPrintTimeInterval(qword_140098988[i], 0LL, v7, a4);
    if ( (int)result < 0 )
      return result;
    result = RtlStringCchCatW(a1, 1000LL, (char *)v7);
    if ( (int)result < 0 )
      return result;
    if ( i < WORD1(qword_140098980) - 1 )
    {
      result = RtlStringCchCatW(a1, 1000LL, (char *)L", ");
      if ( (int)result < 0 )
        return result;
    }
  }
  return 0LL;
}
