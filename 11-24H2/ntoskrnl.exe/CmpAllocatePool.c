/*
 * XREFs of CmpAllocatePool
 * Callers:
 *     CmAllocateExtraParameter
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmDeleteValueKey
 *     CmGetSystemDriverList
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmpAddToHiveFileList
 *     CmpAllocateParseContext
 *     CmpBuildAdminInformation
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpConstructName
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameFromKeyNodes
 *     CmpConstructNameWithStatus
 *     CmpCopySyncTree
 *     CmpCreateGlobalKeyLockEntry
 *     CmpCreateRegistryProcessToken
 *     CmpCreateSiloKeyLockEntry
 *     CmpDoAccessCheckOnSubtree
 *     CmpDoFileWrite
 *     CmpDoParseKey
 *     CmpDoReadTxRBigLogRecord
 *     CmpEnumerateLayeredKey
 *     CmpFinishSystemHivesLoad
 *     CmpGetNameControlBlock
 *     CmpGetValueForAudit
 *     CmpInitializeDriverStores
 *     CmpInitializeLoadOptions
 *     CmpInitializeSystemHive
 *     CmpIsKcbInvolvedInVirtualization
 *     CmpIsKeyDeleted
 *     CmpKeyEnumStackCreateResumeContext
 *     CmpKeyEnumStackStart
 *     CmpLightWeightCreateModificationData
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpLoadHiveVolatile
 *     CmpLockKeyBodyIntoMemory
 *     CmpLogTransactionAbortedWithChildName
 *     CmpMarkIndexDirty
 *     CmpMergeKeyValues
 *     CmpPromoteKey
 *     CmpReadBuildVersion
 *     CmpRecordShutdownStopTime
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpReserveRollbackPacketSpace
 *     CmpSaveBootControlSet
 *     CmpSecurityMethod
 *     CmpSetSecurityDescriptorInfo
 *     CmpSortedValueEnumStackEntryStart
 *     CmpSortedValueEnumStackStartFromKeyNodeStack
 *     CmpStartKcbStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpStartKeyNodeStack
 *     CmpSubtreeEnumeratorStart
 *     CmQueryValueKey
 *     CmReplaceKey
 *     CmSetValueKey
 *     ExAllocateFromLookasideListEx
 *     HvpPerformLogFileRecovery
 *     HvpRecoverDataReadRoutine
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall CmpAllocatePool(POOL_FLAGS a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePool2(a1, a2, a3);
}
