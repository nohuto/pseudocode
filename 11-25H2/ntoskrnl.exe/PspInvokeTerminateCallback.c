/*
 * XREFs of PspInvokeTerminateCallback
 * Callers:
 *     PspCompleteServerSiloShutdownDeferred
 *     PsStartSiloMonitor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceJobServerSiloMonitorCallback
 */

BOOLEAN __fastcall PspInvokeTerminateCallback(__int64 a1, __int64 a2)
{
  EtwTraceJobServerSiloMonitorCallback(2, a1, (unsigned __int16 *)(a2 + 40), 0);
  guard_dispatch_icall_no_overrides(a1);
  return EtwTraceJobServerSiloMonitorCallback(3, a1, (unsigned __int16 *)(a2 + 40), 0);
}
