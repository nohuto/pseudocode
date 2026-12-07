/*
 * XREFs of RtlQueryPerformanceCounter
 * Callers:
 *     EtwpInitLoggerContext
 *     EtwpReserveTraceBuffer
 *     EtwpWriteToPrivateBuffers
 *     PssNtCaptureSnapshot
 *     PsspSampleCounters
 *     RtlCapabilityCheck
 *     RtlDelayExecution
 *     RtlGetMultiTimePrecise
 * Callees:
 *     NtQueryPerformanceCounter
 */

LOGICAL RtlQueryPerformanceCounter(PLARGE_INTEGER PerformanceCounter)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rdx
  unsigned __int64 v5; // rdx
  LARGE_INTEGER PerformanceCountera; // [rsp+40h] [rbp+18h] BYREF

  if ( (SharedUserData.QpcBypassEnabled & 1) == 0 )
  {
    goto LABEL_2;
  }
  if ( (SharedUserData.QpcBypassEnabled & 2) != 0 )
  {
    if ( !RtlpHypervisorSharedUserVa || !*(_DWORD *)RtlpHypervisorSharedUserVa )
    {
LABEL_2:
      NtQueryPerformanceCounter(&PerformanceCountera, 0LL);
      *PerformanceCounter = PerformanceCountera;
      return 1;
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
      v1 = __rdtsc();
      LODWORD(v2) = HIDWORD(v1);
      v1 = (unsigned int)v1;
      v2 = (unsigned int)v2;
    }
    else
    {
      __asm { rdtscp }
    }
    v5 = *(_QWORD *)(RtlpHypervisorSharedUserVa + 16)
       + (((v1 | (v2 << 32)) * (unsigned __int128)*(unsigned __int64 *)(RtlpHypervisorSharedUserVa + 8)) >> 64);
  }
  else if ( (SharedUserData.QpcBypassEnabled & 0x80u) != 0 )
  {
    __asm { rdtscp }
    v5 = v1 | (v2 << 32);
  }
  else if ( (SharedUserData.QpcBypassEnabled & 0x20) != 0 )
  {
    _mm_lfence();
    v5 = __rdtsc();
  }
  else
  {
    if ( (SharedUserData.QpcBypassEnabled & 0x10) != 0 )
    {
      _mm_mfence();
    }
    v5 = __rdtsc();
  }
  PerformanceCounter->QuadPart = v5 + SharedUserData.QpcBias;
  return 1;
}
