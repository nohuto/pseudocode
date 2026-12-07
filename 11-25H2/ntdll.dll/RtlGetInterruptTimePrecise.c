/*
 * XREFs of RtlGetInterruptTimePrecise
 * Callers:
 *     <none>
 * Callees:
 *     NtQueryPerformanceCounter
 */

ULONGLONG RtlGetInterruptTimePrecise(PLARGE_INTEGER PerformanceCounter)
{
  unsigned __int64 QuadPart; // rdx
  unsigned __int64 TimeUpdateLock; // rbx
  unsigned __int64 i; // rax
  unsigned __int64 v4; // rdx
  LARGE_INTEGER PerformanceCountera; // [rsp+70h] [rbp+18h] BYREF

  while ( 1 )
  {
    TimeUpdateLock = SharedUserData.TimeUpdateLock;
    for ( i = 2147353528LL; (SharedUserData.TimeUpdateLock & 1) != 0; TimeUpdateLock = SharedUserData.TimeUpdateLock )
    {
      _mm_pause();
    }
    if ( (SharedUserData.QpcBypassEnabled & 1) == 0 )
    {
LABEL_4:
      NtQueryPerformanceCounter(&PerformanceCountera, 0LL);
      QuadPart = PerformanceCountera.QuadPart;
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
        LODWORD(QuadPart) = HIDWORD(i);
        i = (unsigned int)i;
        QuadPart = (unsigned int)QuadPart;
      }
      else
      {
        __asm { rdtscp }
      }
      QuadPart = SharedUserData.QpcBias
               + *(_QWORD *)(RtlpHypervisorSharedUserVa + 16)
               + (((i | (QuadPart << 32)) * (unsigned __int128)*(unsigned __int64 *)(RtlpHypervisorSharedUserVa + 8)) >> 64);
    }
    else if ( (SharedUserData.QpcBypassEnabled & 0x80u) != 0 )
    {
      __asm { rdtscp }
      QuadPart = SharedUserData.QpcBias + ((QuadPart << 32) | 0x7FFE03B8);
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
  PerformanceCounter->QuadPart = QuadPart;
  if ( QuadPart <= SharedUserData.BaselineInterruptTimeQpc )
  {
    return *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v4 = QuadPart - SharedUserData.BaselineInterruptTimeQpc - 1;
  if ( SharedUserData.QpcInterruptTimeIncrementShift )
  {
    v4 <<= SharedUserData.QpcInterruptTimeIncrementShift;
  }
  return ((v4 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
       + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
}
