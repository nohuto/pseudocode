/*
 * XREFs of CmpAcquireShutdownRundown
 * Callers:
 *     CmCallbackGetKeyObjectIDEx
 *     CmCreateKey
 *     CmFreezeRegistry
 *     CmGetSystemDriverList
 *     CmOpenKey
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAcceptBoot
 *     CmpAssignKeySecurity
 *     CmpCloseLightWeightTransaction
 *     CmpConstructName
 *     CmpConstructNameWithStatus
 *     CmpCreateHive
 *     CmpDoLocalizeNextHive
 *     CmpForceFlushWorker
 *     CmpHandlePageFileOpenNotification
 *     CmpLoadHiveThread
 *     CmpReorganizeHive
 *     CmpSaveBootControlSet
 *     CmpSecurityMethod
 *     CmpSetKeySecurity
 *     CmReconcileAndValidateAllHives
 *     CmSaveKeyToBuffer
 *     CmThawRegistry
 *     NtCommitRegistryTransaction
 *     NtCompactKeys
 *     NtCompressKey
 *     NtCreateKeyTransacted
 *     NtCreateRegistryTransaction
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtLockRegistryKey
 *     NtNotifyChangeMultipleKeys
 *     NtOpenKeyTransactedEx
 *     NtOpenRegistryTransaction
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtRestoreKey
 *     NtRollbackRegistryTransaction
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     ExfAcquireRundownProtection
 *     KeLeaveCriticalRegionThread
 */

BOOLEAN CmpAcquireShutdownRundown()
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v1; // rtt
  BOOLEAN result; // al

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  _m_prefetchw(&CmpShutdownRundown);
  v1 = CmpShutdownRundown.Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v1 == _InterlockedCompareExchange64(
               (volatile signed __int64 *)&CmpShutdownRundown,
               (CmpShutdownRundown.Count & 0xFFFFFFFFFFFFFFFEuLL) + 2,
               CmpShutdownRundown.Count & 0xFFFFFFFFFFFFFFFEuLL) )
  {
    return 1;
  }
  result = ExfAcquireRundownProtection(&CmpShutdownRundown);
  if ( !result )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return 0;
  }
  return result;
}
