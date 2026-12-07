/*
 * XREFs of RtlReadThreadProfilingData
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RtlReadThreadProfilingData(HANDLE PerformanceDataHandle, ULONG Flags, PPERFORMANCE_DATA PerformanceData)
{
  DWORD v3; // r14d
  __int64 v5; // r8
  DWORD v6; // r13d
  unsigned __int64 v7; // rax
  __int64 v9; // r15
  __int64 v10; // rsi
  int i; // ebp
  __int64 v12; // r10
  unsigned __int64 v13; // rax

  v3 = 0;
  if ( PerformanceData->Size != 288 )
  {
    return STATUS_INVALID_BUFFER_SIZE;
  }
  if ( PerformanceData->Version != 1 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( (Flags & 0xFFFFFFFC) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  PerformanceData->WaitReasonBitMap = 0LL;
  do
  {
    v5 = *((_QWORD *)PerformanceDataHandle + 2);
    v6 = v3;
    v7 = __rdtsc();
    PerformanceData->CycleTime = *((_QWORD *)PerformanceDataHandle + 7)
                               - *((_QWORD *)PerformanceDataHandle + 6)
                               + (((unsigned __int64)HIDWORD(v7) << 32) | (unsigned int)v7);
    if ( (Flags & 1) != 0 )
    {
      PerformanceData->ContextSwitchCount = *((_DWORD *)PerformanceDataHandle + 2);
      if ( *((_QWORD *)PerformanceDataHandle + 3) )
      {
        PerformanceData->WaitReasonBitMap |= _InterlockedExchange64((volatile __int64 *)PerformanceDataHandle + 3, 0LL);
      }
    }
    if ( (Flags & 2) != 0 )
    {
      v9 = *((_QWORD *)PerformanceDataHandle + 4);
      if ( v9 )
      {
        v10 = 0LL;
        for ( i = 1; (unsigned int)v10 < *((_DWORD *)PerformanceDataHandle + 3); v10 = (unsigned int)(v10 + 1) )
        {
          if ( (i & (unsigned int)v9) != 0 )
          {
            v12 = (unsigned int)v10;
            PerformanceData->HwCounters[v12].Reserved = 0;
            PerformanceData->HwCounters[v10].Type = PMCCounter;
            v13 = __readpmc(*((_DWORD *)PerformanceDataHandle + 6 * v10 + 17));
            PerformanceData->HwCounters[v12].Value = *((_QWORD *)PerformanceDataHandle + 3 * v10 + 10)
                                                   + (unsigned int)(v13
                                                                  - *((_DWORD *)PerformanceDataHandle + 6 * v10 + 18));
          }
          i *= 2;
        }
      }
      PerformanceData->HwCountersCount = *((_BYTE *)PerformanceDataHandle + 12);
    }
    ++v3;
  }
  while ( v5 != *((_QWORD *)PerformanceDataHandle + 2) );
  PerformanceData->RetryCount = v6;
  return 0;
}
