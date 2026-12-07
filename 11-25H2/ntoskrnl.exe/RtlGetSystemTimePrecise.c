/*
 * XREFs of RtlGetSystemTimePrecise
 * Callers:
 *     EtwGetKernelTraceTimestamp
 *     EtwGetKernelTraceTimestampSilo
 *     EtwpFixBootSystemTime
 *     EtwpInitializeBootTimeStamps
 *     EtwpTraceSystemInitialization
 *     HalpSetVirtualRtc
 *     HvcallFastExtended
 *     HvlpFastFlushAddressSpaceTb
 *     KeSetTimer2
 *     KiExecuteAllDpcs
 *     KiIpiProcessRequests
 *     KiProcessExpiredTimerList
 *     PspInitPhase2
 *     SshpSessionManagerSendControlEventSlimEtl
 *     WmiGetClock
 * Callees:
 *     KeQueryPerformanceCounter
 */

ULONGLONG RtlGetSystemTimePrecise(void)
{
  unsigned __int64 i; // rbx
  LARGE_INTEGER PerformanceCounter; // rdx
  unsigned __int64 v2; // rdx

  while ( 1 )
  {
    for ( i = SharedUserData.TimeUpdateLock; (SharedUserData.TimeUpdateLock & 1) != 0; i = SharedUserData.TimeUpdateLock )
    {
      _mm_pause();
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( SharedUserData.TimeUpdateLock == i )
    {
      break;
    }
    _mm_pause();
  }
  if ( PerformanceCounter.QuadPart <= SharedUserData.BaselineSystemTimeQpc )
  {
    return *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  v2 = PerformanceCounter.QuadPart - SharedUserData.BaselineSystemTimeQpc - 1;
  if ( SharedUserData.QpcSystemTimeIncrementShift )
  {
    v2 <<= SharedUserData.QpcSystemTimeIncrementShift;
  }
  return ((v2 * (unsigned __int128)SharedUserData.QpcSystemTimeIncrement) >> 64)
       + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
}
