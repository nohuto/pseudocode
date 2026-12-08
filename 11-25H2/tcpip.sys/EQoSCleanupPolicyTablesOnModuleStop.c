/*
 * XREFs of EQoSCleanupPolicyTablesOnModuleStop
 * Callers:
 *     EQoSStopModules
 * Callees:
 *     EQoSCleanupPolicyTable
 *     EQoSpReportUrlApplicationCollision
 *     RtlAcquireWriteLock
 */

void EQoSCleanupPolicyTablesOnModuleStop()
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v1; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  EQoSpReportUrlApplicationCollision();
  RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
  while ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    EQoSCleanupPolicyTable(EQoSPolicyTableList, &v1);
  }
  _InterlockedAdd(&EQoSpPolicyCount, HIDWORD(v1));
  _InterlockedAdd(&EQoSpPolicyWithMinBwCount, v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
