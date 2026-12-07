/*
 * XREFs of CmpInitializeThreadInfo
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmEtwRunDown
 *     CmGetRootKeyObjectForSilo
 *     CmGetSystemDriverList
 *     CmInitializeThreadInfo
 *     CmInitServerSiloState
 *     CmInitSiloNamespace
 *     CmInitSystem1
 *     CmKtmNotification
 *     CmLoadDifferencingKey
 *     CmNotifyRunDown
 *     CmOpenKeyForBugCheckRecovery
 *     CmpBuildMachineHiveCache
 *     CmpCloneHwProfile
 *     CmpCloseKeyObject
 *     CmpCloseLightWeightTransaction
 *     CmpDelayCloseWorker
 *     CmpDelayFreeRMWorker
 *     CmpDeleteKeyObject
 *     CmpEnumerateCallback
 *     CmpFinishSystemHivesLoad
 *     CmpForceFlushWorker
 *     CmpFreeSiloContextCallback
 *     CmpFreezeThawWorker
 *     CmpGetSystemControlValues
 *     CmpHiveCachePnpNotificationCallback
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpLateUnloadHiveWorker
 *     CmpLazyCommitWorker
 *     CmpLazyWriteWorker
 *     CmpLoadHiveThread
 *     CmpMachineHiveCachePopulateEntry
 *     CmpParseKey
 *     CmpRegisterCallbackInternal
 *     CmpRollbackLightWeightTransaction
 *     CmpSecurityMethod
 *     CmpVolumeManagerCreateContextsForWellKnownVolumes
 *     CmReconcileAndValidateAllHives
 *     CmSaveKeyToBuffer
 *     CmSetCallbackObjectContext
 *     CmShutdownSystem
 *     CmUnRegisterCallback
 *     NtCommitRegistryTransaction
 *     NtCompactKeys
 *     NtCompressKey
 *     NtCreateKey
 *     NtCreateKeyTransacted
 *     NtCreateRegistryTransaction
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtFreezeRegistry
 *     NtInitializeRegistry
 *     NtLockRegistryKey
 *     NtNotifyChangeMultipleKeys
 *     NtOpenKeyEx
 *     NtOpenKeyTransactedEx
 *     NtOpenRegistryTransaction
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtReplaceKey
 *     NtRestoreKey
 *     NtRollbackRegistryTransaction
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSetInformationKey
 *     NtSetValueKey
 *     NtThawRegistry
 *     NtUnloadKey
 *     NtUnloadKey2
 *     NtUnloadKeyEx
 *     PspDeleteExternalServerSiloState
 * Callees:
 *     <none>
 */

_KAFFINITY_EX *__fastcall CmpInitializeThreadInfo(_KAFFINITY_EX *a1)
{
  struct _KTHREAD *CurrentThread; // rdx
  _KAFFINITY_EX *result; // rax

  CurrentThread = KeGetCurrentThread();
  result = CurrentThread[1].UserAffinity;
  if ( result )
  {
    *(_OWORD *)&a1->Count = *(_OWORD *)&result->Count;
    a1->StaticBitmap[1] = result->StaticBitmap[1];
    *(_QWORD *)&a1->Count = result;
  }
  else
  {
    a1->Bitmap[0] = 0LL;
    a1->StaticBitmap[1] = 0LL;
    *(_QWORD *)&a1->Count = 0LL;
  }
  CurrentThread[1].UserAffinity = a1;
  return result;
}
