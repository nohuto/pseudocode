/*
 * XREFs of CmpReleaseShutdownRundown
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
 *     ExfReleaseRundownProtection
 *     KeLeaveCriticalRegionThread
 */

__int64 CmpReleaseShutdownRundown()
{
  unsigned __int64 v0; // rtt

  _m_prefetchw(&CmpShutdownRundown);
  v0 = CmpShutdownRundown.Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v0 != _InterlockedCompareExchange64(
               (volatile signed __int64 *)&CmpShutdownRundown,
               (CmpShutdownRundown.Count & 0xFFFFFFFFFFFFFFFEuLL) - 2,
               CmpShutdownRundown.Count & 0xFFFFFFFFFFFFFFFEuLL) )
  {
    ExfReleaseRundownProtection(&CmpShutdownRundown);
  }
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
