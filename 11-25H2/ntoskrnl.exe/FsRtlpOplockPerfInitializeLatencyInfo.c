/*
 * XREFs of FsRtlpOplockPerfInitializeLatencyInfo
 * Callers:
 *     FsRtlInitializeOplockPerf
 * Callees:
 *     FsRtlpComputeLargeRatio
 *     KeQueryPerformanceCounter
 */

__int64 FsRtlpOplockPerfInitializeLatencyInfo()
{
  __int64 v0; // rbx
  __int64 v1; // rdi
  __int64 v2; // rcx
  __int64 result; // rax
  LARGE_INTEGER v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0LL;
  word_140E65F78 = 15;
  v4.QuadPart = 0LL;
  KeQueryPerformanceCounter(&v4);
  v1 = 16LL;
  qword_140E65F70 = v4.QuadPart;
  do
  {
    v2 = g_OplockPerfLatencyLevelsNs[v0];
    qword_140E65EF0[v0] = v2;
    if ( v2 == 0x7FFFFFFFFFFFFFFFLL )
    {
      result = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      result = FsRtlpComputeLargeRatio(v2, qword_140E65F70, 1000000000LL);
    }
    g_OplockPerfLatencyLevels[v0++] = result;
    --v1;
  }
  while ( v1 );
  return result;
}
