/*
 * XREFs of ?JobManagerpLock@@YAKXZ @ 0x1400321B0
 * Callers:
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003187C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140032008 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x14004120C (-JobManagerUninitialize@@YAXXZ.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x140076380 (-JobManagerCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     <none>
 */

ULONG JobManagerpLock(void)
{
  NTSTATUS v0; // eax

  v0 = RtlEnterCriticalSection(&JobManagerLock);
  return RtlNtStatusToDosError(v0);
}
