/*
 * XREFs of ?JobManagerpUnlock@@YAKXZ
 * Callers:
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z
 *     ?JobManagerCallback@@YAXPEAXE@Z
 *     ?JobManagerUninitialize@@YAXXZ
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

ULONG JobManagerpUnlock(void)
{
  NTSTATUS v0; // eax

  v0 = RtlLeaveCriticalSection(&JobManagerLock);
  return RtlNtStatusToDosError(v0);
}
