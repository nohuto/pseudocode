/*
 * XREFs of EtwpAcquireLoggerContextByLoggerId
 * Callers:
 *     AddDecodeGuidToSessions
 *     EtwpAcquireLoggerContext
 *     EtwpAcquireLoggerContextByLoggerName
 *     EtwpAddRegEntryToGroup
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpEventTracingCounterSetCallback
 *     EtwpFixBootLoggers
 *     EtwpGetCompressionSettings
 *     EtwpGetDisallowList
 *     EtwpGetPmcSessions
 *     EtwpGetSoftRestartInformation
 *     EtwpGetTraceGuidInfo
 *     EtwpKsrCallback
 *     EtwpLookupLoggerIdByName
 *     EtwpQueryReferenceTime
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectConsumer
 *     EtwpSetCompressionSettings
 *     EtwpSetProviderBinaryTracking
 *     EtwpSetSoftRestartInformation
 *     EtwpStartLogger
 *     EtwpTracingProvEnableCallback
 *     EtwpTrackProviderBinaryKm
 *     EtwpTrackProviderRegistration
 *     EtwpUpdateDisallowList
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpValidateEnableNotification
 *     EtwQueryPerformanceTraceInformation
 *     EtwRegisterEventCallback
 *     EtwSetPerformanceTraceInformation
 *     EtwShutdown
 *     NtTraceControl
 *     WmiQueryTraceInformation
 * Callees:
 *     EtwpReleaseLoggerContext
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeWaitForSingleObject
 */

unsigned int *__fastcall EtwpAcquireLoggerContextByLoggerId(__int64 a1, unsigned int a2, char a3)
{
  __int64 v7; // rsi
  unsigned int *v8; // rdi

  if ( a2 >= *(_DWORD *)(a1 + 16) || (*(_QWORD *)(*(_QWORD *)(a1 + 712) + 8LL * a2) & 1) != 0 )
  {
    return 0LL;
  }
  v7 = 8LL * a2;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 704) + v7), 1u) )
  {
    if ( a2 >= *(_DWORD *)(a1 + 16)
      || (_mm_lfence(), v8 = *(unsigned int **)(v7 + *(_QWORD *)(a1 + 712)), ((unsigned __int8)v8 & 1) != 0) )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 704) + v7), 1u);
    }
    else
    {
      if ( a3 )
      {
        KeWaitForSingleObject(v8 + 158, Executive, 0, 0, 0LL);
      }
      if ( v8[80] )
      {
        return v8;
      }
      EtwpReleaseLoggerContext(v8, a3);
    }
  }
  return 0LL;
}
