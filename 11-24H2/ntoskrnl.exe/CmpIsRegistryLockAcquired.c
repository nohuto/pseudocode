/*
 * XREFs of CmpIsRegistryLockAcquired
 * Callers:
 *     CmLoadDifferencingKey
 *     CmpDeleteKeyObject
 *     CmpDoQueryKeyName
 *     CmPostCallbackNotification
 *     CmPostCallbackNotificationEx
 *     CmpParseKey
 *     CmpSecurityMethod
 *     CmpTestRegistryLock
 *     CmUnloadKey
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtReplaceKey
 *     NtRestoreKey
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     CmpGetThreadInfo
 *     CmpThreadInfoLogStack
 *     ExIsResourceAcquiredSharedLite
 */

ULONG CmpIsRegistryLockAcquired()
{
  _KAFFINITY_EX *ThreadInfo; // rax

  ThreadInfo = CmpGetThreadInfo();
  if ( dword_140EF7308 || ThreadInfo )
  {
    return ThreadInfo->StaticBitmap[1];
  }
  CmpThreadInfoLogStack();
  return ExIsResourceAcquiredSharedLite(CmpRegistryLock);
}
