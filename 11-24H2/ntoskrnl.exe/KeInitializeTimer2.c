/*
 * XREFs of KeInitializeTimer2
 * Callers:
 *     EtwpCoverageEnsureContext
 *     ExpWorkQueueInitializeHealthMetricsMonitor
 *     ExpWorkQueueManagerInitialize
 *     KiCompleteKernelInit
 *     NtCreateTimer2
 *     NtCreateWorkerFactory
 *     PopDirectedDripsInitializeDisengageTimer
 *     PopInitializeTimer
 *     PopThermalZoneAdd
 * Callees:
 *     KiInitializeTimer2
 */

char __fastcall KeInitializeTimer2(unsigned __int64 a1, __int64 a2, __int64 a3, int a4)
{
  *(_WORD *)(a1 + 2) = 0;
  return KiInitializeTimer2(a1, a2, a3, a4);
}
