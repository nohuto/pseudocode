/*
 * XREFs of EtwpLevelKeywordEnabled
 * Callers:
 *     EtwpDiskProvTraceDisk
 *     EtwpEventWriteFull
 *     EtwpFailLogging
 *     EtwpLogSystemEventUnsafe
 *     EtwProviderEnabled
 *     EtwpTraceMessageVa
 *     EtwpWriteUserEvent
 *     EtwWriteEx
 *     EtwWriteString
 *     KiCheckForTimerExpiration
 *     KiIntSteerEtwEventEnabled
 *     KiSetNextClockTickDueTime
 *     PopDiagTraceFxComponentIdleState
 *     PopDiagTraceFxComponentLatency
 *     PopDiagTraceFxComponentLogicalCondition
 *     PopDiagTraceFxDefaultPepWorkerEnd
 *     PopDiagTraceFxDefaultPepWorkerStart
 *     PopFxProcessWork
 *     PoTraceSystemTimerResolutionKernel
 *     PpmEventComputeEnergy
 *     PpmEventParkNodeRecordedStats
 *     PpmEventTraceDeliveredPerfChange
 *     PpmEventTracePerfCheckStart
 *     PpmEventTracePerfCheckStop
 *     PpmEventTraceProcessorLatencyLimitChange
 *     SshpTracingWriteBlockerStateChange
 * Callees:
 *     <none>
 */

bool __fastcall EtwpLevelKeywordEnabled(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  unsigned __int8 v4; // al

  if ( !*(_DWORD *)a1 )
  {
    return 0;
  }
  v4 = *(_BYTE *)(a1 + 4);
  if ( a2 > v4 )
  {
    if ( v4 )
    {
      return 0;
    }
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40) != 0 && !a3 )
  {
    return 1;
  }
  if ( (a3 & *(_QWORD *)(a1 + 16)) == 0 )
  {
    return 0;
  }
  return (a3 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24);
}
