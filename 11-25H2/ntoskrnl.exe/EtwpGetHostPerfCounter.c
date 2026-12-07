/*
 * XREFs of EtwpGetHostPerfCounter
 * Callers:
 *     EtwGetKernelTraceTimestamp
 *     EtwGetKernelTraceTimestampSilo
 *     EtwpGetLoggerTimeStamp
 *     HvcallFastExtended
 *     HvlpFastFlushAddressSpaceTb
 *     KiExecuteAllDpcs
 *     KiIpiProcessRequests
 *     KiProcessExpiredTimerList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 EtwpGetHostPerfCounter()
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  guard_dispatch_icall_no_overrides((__int64)&v1);
  return v1;
}
