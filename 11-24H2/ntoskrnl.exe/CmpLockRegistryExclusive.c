/*
 * XREFs of CmpLockRegistryExclusive
 * Callers:
 *     CmCompleteRegistryInitialization
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmEnumerateKey
 *     CmEtwRunDown
 *     CmFreezeRegistry
 *     CmGetSystemDriverList
 *     CmInitSystem1
 *     CmKeyBodyReplicateToVirtual
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupTransactionState
 *     CmpCloneHwProfile
 *     CmpCommitLightWeightTransaction
 *     CmpDelayFreeRMWorker
 *     CmpDoParseKey
 *     CmpEnumerateLayeredKey
 *     CmpFinishSystemHivesLoad
 *     CmpLoadHiveThread
 *     CmpLoadHiveVolatile
 *     CmpLockRegistryFreezeAware
 *     CmpMarkCurrentProfileDirty
 *     CmpMountPreloadedHives
 *     CmpRefreshHive
 *     CmpSaveBootControlSet
 *     CmpSetKeySecurity
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 *     CmThawRegistry
 *     NtCompactKeys
 *     NtCompressKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 * Callees:
 *     CmpRecordRegistryLockAcquire
 *     CmpRecordRegistryLockExclusiveAcquire
 *     CmpTestRegistryLock
 *     ExAcquireCacheAwarePushLockExclusive
 *     ExAcquireResourceExclusiveLite
 *     PsBoostThreadIo
 */

BOOLEAN CmpLockRegistryExclusive()
{
  bool v0; // bl
  struct _KTHREAD *CurrentThread; // rax

  v0 = 0;
  if ( dword_140EF7308 )
  {
    v0 = CmpTestRegistryLock();
  }
  PsBoostThreadIo((__int64)KeGetCurrentThread(), 0);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !v0 )
  {
    if ( dword_140EF7308 != 1 )
    {
      goto LABEL_6;
    }
    ExAcquireCacheAwarePushLockExclusive((volatile signed __int32 **)CmpRegistryLock);
  }
  if ( dword_140EF7308 == 1 )
  {
    return (unsigned __int8)CmpRecordRegistryLockExclusiveAcquire();
  }
LABEL_6:
  CmpRecordRegistryLockAcquire();
  return ExAcquireResourceExclusiveLite(CmpRegistryLock, 1u);
}
