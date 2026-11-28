/*
 * XREFs of IoPerfPrintTimeInterval @ 0x14022A47C
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x140228F30 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 *     IoPerfPrintLatencyLevels @ 0x140229ED0 (IoPerfPrintLatencyLevels.c)
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x14022A1F4 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 *     IoPerfPrintTimeInterval @ 0x14022A47C (IoPerfPrintTimeInterval.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140033D18 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400345BC (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     IoPerfPrintTimeInterval @ 0x14022A47C (IoPerfPrintTimeInterval.c)
 */

__int64 __fastcall IoPerfPrintTimeInterval(__int64 a1, unsigned int a2, unsigned __int16 *a3)
{
  __int64 v4; // r8
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  unsigned __int16 v14[56]; // [rsp+30h] [rbp-98h] BYREF

  v4 = a2;
  v6 = a1;
  if ( a1 == 0x7FFFFFFFFFFFFFFFLL )
  {
    memset(v14, 0, 104);
    result = IoPerfPrintTimeInterval(qword_1400989C0[LOWORD(qword_1400989C0[0])], 0LL, v14, 52LL);
    if ( (int)result >= 0 )
    {
      v10 = 52LL;
      v11 = a3;
      do
      {
        if ( v10 == -2147483594 )
          break;
        v12 = *(unsigned __int16 *)((char *)v11 + (char *)L"> " - (char *)a3);
        if ( !v12 )
          break;
        *v11++ = v12;
        --v10;
      }
      while ( v10 );
      v13 = v11 - 1;
      if ( v10 )
        v13 = v11;
      *v13 = 0;
      result = v10 == 0 ? 0x80000005 : 0;
      if ( v10 )
        return RtlStringCchCatW(a3, 52LL, (char *)v14);
    }
  }
  else
  {
    if ( (unsigned int)v4 < 3 )
    {
      v8 = (__int64 *)((char *)&unk_140070A10 + 8 * v4);
      do
      {
        v9 = *v8;
        if ( v6 < *v8 )
          break;
        v4 = (unsigned int)(v4 + 1);
        ++v8;
        v6 /= v9;
      }
      while ( (unsigned int)v4 < 3 );
    }
    if ( (int)RtlStringCchPrintfW(a3, 52LL, L"%lld %s", v6, (&off_140066140)[v4]) < 0 )
      return RtlStringCchPrintfW(a3, 52LL, L"%lld", a1);
    else
      return 0LL;
  }
  return result;
}
