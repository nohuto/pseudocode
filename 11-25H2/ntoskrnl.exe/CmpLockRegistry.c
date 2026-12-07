/*
 * XREFs of CmpLockRegistry
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmDumpKeyToFile
 *     CmEnumerateKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLoadDifferencingKey
 *     CmLockKeyForWrite
 *     CmNotifyRunDown
 *     CmOpenKey
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAssignKeySecurity
 *     CmpCleanupParseContext
 *     CmpCleanupTransactionState
 *     CmpCloseKeyObject
 *     CmpCreateHive
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDoLocalizeNextHive
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDoReOpenTransKey
 *     CmpDumpKeyToBuffer
 *     CmpEnumerateLayeredKey
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushBackupHive
 *     CmpFlushHive
 *     CmpInitCmRM
 *     CmpLateUnloadHiveWorker
 *     CmpLinkHiveToMaster
 *     CmpLoadHiveThread
 *     CmpLockRegistryFreezeAware
 *     CmpMountPreloadedHives
 *     CmpRecheckHiveVolumePolicy
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpSecurityMethod
 *     CmpSetKeySecurity
 *     CmpStartSiloRegistryNamespace
 *     CmpStopRMLog
 *     CmpStopSiloKeyLockTracker
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpTrimHive
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmReleaseLoadKeyContext
 *     CmReplaceKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     CmShutdownSystem1
 *     HvpFinishPrimaryWrite
 *     NtDeleteKey
 *     NtEnumerateValueKey
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     CmpRecordRegistryLockAcquire
 *     CmpRecordRegistryLockSharedAcquire
 *     CmpTestRegistryLock
 *     ExAcquireResourceSharedLite
 *     ExfAcquireCacheAwarePushLockSharedEx
 *     KeAbPreAcquire
 *     PsBoostThreadIo
 */

void CmpLockRegistry()
{
  unsigned __int64 v0; // rdi
  bool v1; // bl
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE v3; // rbx
  __int64 *v4; // rsi
  signed __int64 *v5; // rax

  v0 = 0LL;
  if ( !BYTE4(NlsMbOemCodePageTag) )
  {
    v1 = 0;
    if ( dword_140EF7328 )
    {
      v1 = CmpTestRegistryLock();
    }
    PsBoostThreadIo((__int64)KeGetCurrentThread(), 0);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( !v1 )
    {
      if ( dword_140EF7328 != 1 )
      {
LABEL_6:
        CmpRecordRegistryLockAcquire();
        ExAcquireResourceSharedLite(CmpRegistryLock, 1u);
        return;
      }
      v3 = CmpRegistryLock;
      v4 = KeAbPreAcquire((__int64)CmpRegistryLock, 0LL, 0LL);
      v5 = ExfAcquireCacheAwarePushLockSharedEx((__int64)v3, 0, v4, (__int64)v3);
      if ( v4 )
      {
        *((_BYTE *)v4 + 10) = 1;
      }
      v0 = (unsigned __int64)v5;
    }
    if ( dword_140EF7328 == 1 )
    {
      CmpRecordRegistryLockSharedAcquire(v0);
      return;
    }
    goto LABEL_6;
  }
}
