/*
 * XREFs of RtlGetSystemTimePrecise
 * Callers:
 *     EtwpFinalizeLogFileHeader
 *     EtwpFinalizeRelogFileHeaderStats
 *     EtwpInitLoggerContext
 *     EtwpReserveTraceBuffer
 *     EtwpWriteToPrivateBuffers
 * Callees:
 *     NtQueryPerformanceCounter
 */

ULONGLONG RtlGetSystemTimePrecise(void)
{
  unsigned __int64 TimeUpdateLock; // rbx
  __int64 v1; // rdx
  unsigned __int64 i; // rax
  unsigned __int64 QuadPart; // rdx
  unsigned __int64 v4; // rdx
  LARGE_INTEGER PerformanceCounter; // [rsp+68h] [rbp+10h] BYREF

  while ( 1 )
  {
    TimeUpdateLock = SharedUserData.TimeUpdateLock;
    v1 = 2147352596LL;
    for ( i = 2147353432LL; (SharedUserData.TimeUpdateLock & 1) != 0; TimeUpdateLock = SharedUserData.TimeUpdateLock )
    {
      _mm_pause();
    }
    if ( (SharedUserData.QpcBypassEnabled & 1) == 0 )
    {
LABEL_4:
      NtQueryPerformanceCounter(&PerformanceCounter, 0LL);
      QuadPart = PerformanceCounter.QuadPart;
      goto LABEL_5;
    }
    if ( (SharedUserData.QpcBypassEnabled & 2) != 0 )
    {
      if ( !RtlpHypervisorSharedUserVa || !*(_DWORD *)RtlpHypervisorSharedUserVa )
      {
        goto LABEL_4;
      }
      if ( (SharedUserData.QpcBypassEnabled & 0x80u) == 0 )
      {
        if ( (SharedUserData.QpcBypassEnabled & 0x20) != 0 )
        {
          _mm_lfence();
        }
        else if ( (SharedUserData.QpcBypassEnabled & 0x10) != 0 )
        {
          _mm_mfence();
        }
        i = __rdtsc();
        LODWORD(v1) = HIDWORD(i);
        i = (unsigned int)i;
        v1 = (unsigned int)v1;
      }
      else
      {
        __asm { rdtscp }
      }
      QuadPart = SharedUserData.QpcBias
               + *(_QWORD *)(RtlpHypervisorSharedUserVa + 16)
               + (((i | (v1 << 32)) * (unsigned __int128)*(unsigned __int64 *)(RtlpHypervisorSharedUserVa + 8)) >> 64);
    }
    else if ( (SharedUserData.QpcBypassEnabled & 0x80u) != 0 )
    {
      __asm { rdtscp }
      QuadPart = SharedUserData.QpcBias + 0x7FFE00147FFE0358LL;
    }
    else if ( (SharedUserData.QpcBypassEnabled & 0x20) != 0 )
    {
      _mm_lfence();
      QuadPart = SharedUserData.QpcBias + __rdtsc();
    }
    else
    {
      if ( (SharedUserData.QpcBypassEnabled & 0x10) != 0 )
      {
        _mm_mfence();
      }
      QuadPart = SharedUserData.QpcBias + __rdtsc();
    }
LABEL_5:
    if ( SharedUserData.TimeUpdateLock == TimeUpdateLock )
    {
      break;
    }
    _mm_pause();
  }
  if ( QuadPart <= SharedUserData.BaselineSystemTimeQpc )
  {
    return *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  v4 = QuadPart - SharedUserData.BaselineSystemTimeQpc - 1;
  if ( SharedUserData.QpcSystemTimeIncrementShift )
  {
    v4 <<= SharedUserData.QpcSystemTimeIncrementShift;
  }
  return ((v4 * (unsigned __int128)SharedUserData.QpcSystemTimeIncrement) >> 64)
       + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
}
