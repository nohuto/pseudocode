/*
 * XREFs of ?JobManagerpLock@@YAKXZ
 * Callers:
 *     ?JobManagerCallback@@YAXPEAXE@Z
 *     ?JobManagerUninitialize@@YAXXZ
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 * Callees:
 *     <none>
 */

ULONG JobManagerpLock(void)
{
  NTSTATUS v0; // eax

  v0 = RtlEnterCriticalSection(&JobManagerLock);
  return RtlNtStatusToDosError(v0);
}
