/*
 * XREFs of PopPowerAggregatorInvokeStateMachine
 * Callers:
 *     PopPowerAggregatorWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopPowerAggregatorAllocateLogEntry
 *     PopPowerAggregatorDiagTraceHandlerInvoke
 */

__int64 PopPowerAggregatorInvokeStateMachine()
{
  __int64 LogEntry; // rax
  unsigned int v1; // ebx

  LogEntry = PopPowerAggregatorAllocateLogEntry((__int64)&PopPowerAggregatorContext, 3);
  *(_OWORD *)(LogEntry + 24) = xmmword_140F09BF0;
  *(_OWORD *)(LogEntry + 40) = xmmword_140F09C00;
  *(_QWORD *)(LogEntry + 56) = qword_140F09C10;
  *(_OWORD *)(LogEntry + 64) = xmmword_140F09C18;
  *(_OWORD *)(LogEntry + 80) = xmmword_140F09C28;
  PopPowerAggregatorDiagTraceHandlerInvoke((ULONGLONG)&xmmword_140F09BF0, (__int64)&xmmword_140F09C18);
  v1 = guard_dispatch_icall_no_overrides((__int64)&PopPowerAggregatorContext);
  *(_DWORD *)(PopPowerAggregatorAllocateLogEntry((__int64)&PopPowerAggregatorContext, 4) + 24) = v1;
  return v1;
}
