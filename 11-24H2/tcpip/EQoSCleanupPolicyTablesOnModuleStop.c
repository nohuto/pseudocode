/*
 * XREFs of EQoSCleanupPolicyTablesOnModuleStop @ 0x14016CA2C
 * Callers:
 *     EQoSStopModules @ 0x14025741C (EQoSStopModules.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     EQoSCleanupPolicyTable @ 0x140128B20 (EQoSCleanupPolicyTable.c)
 *     EQoSpReportUrlApplicationCollision @ 0x14016F330 (EQoSpReportUrlApplicationCollision.c)
 */

void __fastcall EQoSCleanupPolicyTablesOnModuleStop(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  EQoSpReportUrlApplicationCollision(a1, a2, a3);
  RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
  while ( EQoSPolicyTableList != &EQoSPolicyTableList )
    EQoSCleanupPolicyTable(EQoSPolicyTableList);
  _InterlockedAdd(&EQoSpPolicyCount, 0);
  _InterlockedAdd(&EQoSpPolicyWithMinBwCount, 0);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
