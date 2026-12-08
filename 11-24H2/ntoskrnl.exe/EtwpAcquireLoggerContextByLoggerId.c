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

unsigned int *__fastcall EtwpAcquireLoggerContextByLoggerId(struct _ETW_SILODRIVERSTATE *a1, unsigned int a2, char a3)
{
  __int64 v7; // rsi
  _WMI_LOGGER_CONTEXT *v8; // rdi

  if ( a2 >= a1->MaxLoggers || ((__int64)a1->EtwpLoggerContext[a2] & 1) != 0 )
  {
    return 0LL;
  }
  v7 = a2;
  if ( !ExAcquireRundownProtectionCacheAwareEx(a1->EtwpLoggerRundown[v7], 1u) )
  {
    return 0LL;
  }
  if ( a2 >= a1->MaxLoggers || (_mm_lfence(), v8 = a1->EtwpLoggerContext[v7], ((unsigned __int8)v8 & 1) != 0) )
  {
    ExReleaseRundownProtectionCacheAwareEx(a1->EtwpLoggerRundown[v7], 1u);
    return 0LL;
  }
  if ( a3 )
  {
    KeWaitForSingleObject(&v8->LoggerMutex, Executive, 0, 0, 0LL);
  }
  if ( !v8->CollectionOn )
  {
    EtwpReleaseLoggerContext(&v8->LoggerId, a3);
    return 0LL;
  }
  return &v8->LoggerId;
}
