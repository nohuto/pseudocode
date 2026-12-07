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
  *(_OWORD *)(LogEntry + 24) = xmmword_140F09BB0;
  *(_OWORD *)(LogEntry + 40) = xmmword_140F09BC0;
  *(_QWORD *)(LogEntry + 56) = qword_140F09BD0;
  *(_OWORD *)(LogEntry + 64) = xmmword_140F09BD8;
  *(_OWORD *)(LogEntry + 80) = xmmword_140F09BE8;
  PopPowerAggregatorDiagTraceHandlerInvoke((ULONGLONG)&xmmword_140F09BB0, (__int64)&xmmword_140F09BD8);
  v1 = guard_dispatch_icall_no_overrides(&PopPowerAggregatorContext);
  *(_DWORD *)(PopPowerAggregatorAllocateLogEntry((__int64)&PopPowerAggregatorContext, 4) + 24) = v1;
  return v1;
}
