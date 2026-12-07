/*
 * XREFs of ExReleaseRundownProtectionCacheAwareEx
 * Callers:
 *     AddDecodeGuidToSessions
 *     EtwInitialize
 *     EtwpAcquireLoggerContext
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAcquireLoggerContextByLoggerName
 *     EtwpApcPoolDpc
 *     EtwpApcPoolThunk
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpCloseLogger
 *     EtwpCompressionProc
 *     EtwpEventTracingCounterSetCallback
 *     EtwpEventWriteFull
 *     EtwpFailLogging
 *     EtwpFinalizePendingApc
 *     EtwpFreeLoggerContext
 *     EtwpGetDisallowList
 *     EtwpGetTraceGuidInfo
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 *     EtwpLookupLoggerIdByName
 *     EtwpOpenLogger
 *     EtwpQueryTrace
 *     EtwpQueueApc
 *     EtwpQueueApcPoolDpc
 *     EtwpRealtimeConnect
 *     EtwpRegisterUMProvider
 *     EtwpReleaseLoggerContext
 *     EtwpStartLogger
 *     EtwpStopTrace
 *     EtwpTraceMessageVa
 *     EtwpUpdateDisallowList
 *     EtwpUpdateEnableMask
 *     EtwpWriteUserEvent
 *     EtwQueryTraceHandleByLoggerName
 *     EtwSetPerformanceTraceInformation
 *     EtwTraceEvent
 *     RawEndOperation
 *     WdipSemGetLoggerIds
 * Callees:
 *     KeSetEvent
 */

void __stdcall ExReleaseRundownProtectionCacheAwareEx(PEX_RUNDOWN_REF_CACHE_AWARE RunRef, ULONG Count)
{
  _EX_RUNDOWN_REF *RunRefs; // r9
  signed __int64 v4; // rcx
  unsigned __int64 v5; // rcx

  RunRefs = (_EX_RUNDOWN_REF *)((char *)RunRef->RunRefs + RunRef->RunRefSize
                                                        * (KeGetPcr()->Prcb.Number % RunRef->Number));
  _m_prefetchw(RunRefs);
  while ( 1 )
  {
    while ( 1 )
    {
      v4 = RunRefs->Count;
      if ( (RunRefs->Count & 1) != 0 )
      {
        break;
      }
      if ( v4 == _InterlockedCompareExchange64((volatile signed __int64 *)RunRefs, v4 - 2 * Count, v4) )
      {
        return;
      }
    }
    if ( v4 != 1 )
    {
      break;
    }
    RunRefs = RunRef->RunRefs;
  }
  v5 = v4 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v5, -Count) == Count )
  {
    KeSetEvent((PRKEVENT)(v5 + 8), 0, 0);
  }
}
