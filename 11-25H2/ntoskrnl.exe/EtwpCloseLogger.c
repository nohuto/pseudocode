/*
 * XREFs of EtwpCloseLogger
 * Callers:
 *     EtwpCCSwapFlush
 *     EtwpKernelTraceRundown
 *     EtwSendTraceBuffer
 *     EtwTraceEvent
 *     EtwTraceRaw
 *     NtTraceEvent
 * Callees:
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall EtwpCloseLogger(unsigned int a1, struct _ETW_SILODRIVERSTATE *a2, char a3)
{
  __int64 result; // rax

  if ( a3 )
  {
    ExReleaseRundownProtectionCacheAwareEx(a2->EtwpLoggerRundown[a1], 1u);
    return KeLeaveCriticalRegionThread();
  }
  return result;
}
