/*
 * XREFs of CmpUnlockRegistry
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmCompleteRegistryInitialization
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmDumpKeyToFile
 *     CmEnumerateKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmEtwRunDown
 *     CmFreezeRegistry
 *     CmGetSystemDriverList
 *     CmInitSystem1
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLoadAppKey
 *     CmLoadDifferencingKey
 *     CmLockKeyForWrite
 *     CmNotifyRunDown
 *     CmOpenKey
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAssignKeySecurity
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupParseContext
 *     CmpCleanupTransactionState
 *     CmpCloneHwProfile
 *     CmpCloseKeyObject
 *     CmpCommitLightWeightTransaction
 *     CmpCompleteUnloadKey
 *     CmpCreateHive
 *     CmpDelayCloseWorker
 *     CmpDelayFreeRMWorker
 *     CmpDeleteKeyObject
 *     CmpDoFlushNextHive
 *     CmpDoLocalizeNextHive
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDoReOpenTransKey
 *     CmpDumpKeyToBuffer
 *     CmpEnumerateLayeredKey
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFinishSystemHivesLoad
 *     CmpFlushBackupHive
 *     CmpFlushHive
 *     CmpInitCmRM
 *     CmpLateUnloadHiveWorker
 *     CmpLinkHiveToMaster
 *     CmpLoadHiveThread
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 *     CmpLockRegistryFreezeAware
 *     CmpMarkCurrentProfileDirty
 *     CmpMountPreloadedHives
 *     CmpPerformUnloadKey
 *     CmpRecheckHiveVolumePolicy
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpResolveHiveLoadConflict
 *     CmpSaveBootControlSet
 *     CmpSecurityMethod
 *     CmpSetKeySecurity
 *     CmpStartRMLogs
 *     CmpStartSiloRegistryNamespace
 *     CmpStopRMLog
 *     CmpStopSiloKeyLockTracker
 *     CmpTransMgrFreeVolatileData
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpTrimHive
 *     CmpTryToRundownHive
 *     CmpWaitOnHiveWriteQueue
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmReleaseLoadKeyContext
 *     CmRenameKey
 *     CmReplaceKey
 *     CmRestoreKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 *     CmThawRegistry
 *     ExpWatchProductTypeWork
 *     HvpFinishPrimaryWrite
 *     NtCompactKeys
 *     NtCompressKey
 *     NtDeleteKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtNotifyChangeMultipleKeys
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 * Callees:
 *     CmpGetSharedLockHandle
 *     CmpIsRegistryLockAcquiredRecursively
 *     CmpRecordRegistryLockRelease
 *     CmpTestRegistryLockExclusive
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     PsBoostThreadIo
 */

void CmpUnlockRegistry()
{
  unsigned __int64 SharedLockHandle; // rbx
  ULONG_PTR v1; // rcx
  PERESOURCE v2; // rbx
  volatile signed __int64 **v3; // rdi
  volatile signed __int64 **p_OwnerEntry; // rsi
  volatile signed __int64 *v5; // rcx

  if ( !BYTE4(NlsMbOemCodePageTag) )
  {
    if ( dword_140EF7308 == 1 && !CmpIsRegistryLockAcquiredRecursively() )
    {
      if ( CmpTestRegistryLockExclusive() )
      {
        v2 = CmpRegistryLock;
        v3 = (volatile signed __int64 **)CmpRegistryLock;
        p_OwnerEntry = (volatile signed __int64 **)&CmpRegistryLock[2].OwnerEntry;
        if ( CmpRegistryLock < (PERESOURCE)&CmpRegistryLock[2].OwnerEntry )
        {
          do
          {
            v5 = *v3;
            if ( (_InterlockedExchangeAdd64(*v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(v5);
            }
            ++v3;
          }
          while ( v3 < p_OwnerEntry );
        }
        v1 = (ULONG_PTR)v2;
      }
      else
      {
        SharedLockHandle = CmpGetSharedLockHandle();
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)SharedLockHandle, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(SharedLockHandle);
        }
        v1 = *(_QWORD *)(SharedLockHandle + 16);
      }
      KeAbPostRelease(v1);
    }
    CmpRecordRegistryLockRelease();
    if ( !dword_140EF7308 )
    {
      ExReleaseResourceLite(CmpRegistryLock);
    }
    KeLeaveCriticalRegion();
    PsBoostThreadIo((__int64)KeGetCurrentThread(), 1);
  }
}
