/*
 * XREFs of ?JobManagerpUnlock@@YAKXZ @ 0x1400321E0
 * Callers:
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003187C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140031BAC (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140031D20 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140032008 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x1400414AC (-JobManagerUninitialize@@YAXXZ.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x140076600 (-JobManagerCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     <none>
 */

ULONG JobManagerpUnlock(void)
{
  NTSTATUS v0; // eax

  v0 = RtlLeaveCriticalSection(&JobManagerLock);
  return RtlNtStatusToDosError(v0);
}
