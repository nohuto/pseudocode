/*
 * XREFs of MmGetDefaultPagePriority
 * Callers:
 *     ExpDebuggerWorker
 *     NtQueryInformationThread
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     PfpLogEventRequest
 *     PfSnAsyncPrefetchWorker
 *     PfSnCheckActionsNeeded
 *     PfTAccessTracingCleanup
 *     PfTAccessTracingStart
 *     PspAllocateProcess
 *     PspApplyIFEOPerfOptions
 * Callees:
 *     <none>
 */

__int64 MmGetDefaultPagePriority()
{
  return 5LL;
}
