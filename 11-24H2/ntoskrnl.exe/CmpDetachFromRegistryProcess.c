/*
 * XREFs of CmpDetachFromRegistryProcess
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmEtwRunDown
 *     CmGetSystemDriverList
 *     CmInitSystem1
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmpCleanUpKCBCacheTable
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupTransactionState
 *     CmpCommitDiscardReplacePost
 *     CmpCreateHive
 *     CmpCreateKeyControlBlock
 *     CmpDelayCloseWorker
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpEtwDumpKcb
 *     CmpFlushBackupHive
 *     CmpForceFlushWorker
 *     CmpFreeAllMemory
 *     CmpHandlePageFileOpenNotification
 *     CmpHiveCachePnpNotificationCallback
 *     CmpInitHiveFromFile
 *     CmpLateUnloadHiveWorker
 *     CmpLinkHiveToMaster
 *     CmpLoadKeyCommon
 *     CmpPerformUnloadKey
 *     CmpPublishEventForPcaResolver
 *     CmpRmUnDoPhase
 *     CmpSaveBootControlSet
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpSetKeySecurity
 *     CmpTransMgrCommit
 *     CmpTransMgrPrepare
 *     CmQueryKey
 *     CmQueryValueKey
 *     CmReconcileAndValidateAllHives
 *     CmReplaceKey
 *     CmRmFinalizeRecovery
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 *     NtCommitRegistryTransaction
 *     NtCompressKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtFreezeRegistry
 *     NtQueryMultipleValueKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     NtRenameKey
 *     NtRestoreKey
 *     NtRollbackRegistryTransaction
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtThawRegistry
 * Callees:
 *     KiUnstackDetachProcess
 */

__int64 __fastcall CmpDetachFromRegistryProcess(__int64 a1)
{
  return KiUnstackDetachProcess(a1, 0);
}
