/*
 * XREFs of CmpFreeTransientPoolWithTag
 * Callers:
 *     CmAddLogForAction
 *     CmCallbackGetKeyObjectID
 *     CmCallbackReleaseKeyObjectIDEx
 *     CmDeleteValueKey
 *     CmEtwRunDown
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmLoadDifferencingKey
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCleanupLightWeightUoWData
 *     CmpCleanupParseContext
 *     CmpConstructAndCacheName
 *     CmpCreateKeyControlBlock
 *     CmpDecommisssionKcb
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDoAccessCheckOnSubtree
 *     CmpDoParseKey
 *     CmpDumpKeyBodyList
 *     CmpEtwDumpKcb
 *     CmpFreeExtraParameter
 *     CmpFreeKeyControlBlock
 *     CmpFreeSiloKeyLockEntry
 *     CmpGlobalUnlockKeyForWrite
 *     CmpLightWeightCleanupModifyKeyDataUoW
 *     CmpLightWeightCleanupSetValueKeyUoW
 *     CmpLightWeightCommitDeleteValueKeyUoW
 *     CmpLightWeightCommitSetValueKeyUoW
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpLinkHiveToMaster
 *     CmpLoadHiveVolatile
 *     CmpLogTransactionAbortedWithChildName
 *     CmpReportAuditVirtualizationEvent
 *     CmpTraceHiveSaveStart
 *     CmpTraceSecurityChanging
 *     CmQueryKey
 *     CmRealKCBToVirtualPath
 *     CmSetValueKey
 *     CmVirtualKCBToRealPath
 *     SleepstudyHelper_GetPdoFriendlyName
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperDestroyBlockerBuilder
 *     SleepstudyHelperDestroyLibrary
 *     SshNotifySystemSessionChange
 *     SshpAlpcMessageCallback
 *     SshpCacheDatabaseFree
 *     SshpFlushBlockerDataCache
 *     SshpFreeBlockerEntry
 *     SshpFreeDataEntry
 *     SshpGenerateDeviceFriendlyName
 *     SshpGenerateDeviceVerboseDescription
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CmpFreeTransientPoolWithTag(void *a1, ULONG a2)
{
  ExFreePoolWithTag(a1, a2);
}
