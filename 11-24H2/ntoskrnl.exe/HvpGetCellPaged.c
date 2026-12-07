/*
 * XREFs of HvpGetCellPaged
 * Callers:
 *     CmAddLogForAction
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmEnumerateValueFromLayeredKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmGetVisibleMaxValueNameLenAndDataLen
 *     CmpAddDriverToList
 *     CmpAddSecurityCellToCache
 *     CmpAddSubKeyEx
 *     CmpAddSubKeyToList
 *     CmpAddToLeaf
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpCheckKey
 *     CmpCheckKeyAccess
 *     CmpCheckKeyNodeStackAccess
 *     CmpCheckLeaf
 *     CmpCheckLexicographicalOrder
 *     CmpCheckRegistry2
 *     CmpCheckSecurityCellAccess
 *     CmpCheckValueList
 *     CmpCleanUpSubKeyInfo
 *     CmpClearKeyAccessBits
 *     CmpCloneHwProfile
 *     CmpCloneKCBValueListForTrans
 *     CmpCompareInIndex
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpConcatenateValueLists
 *     CmpConstructNameFromKeyNodes
 *     CmpCopyCell
 *     CmpCopyKeyPartial
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCopySaclToVirtualKey
 *     CmpCopySyncTree2
 *     CmpCopyValue
 *     CmpCreateChild
 *     CmpCreateKeyControlBlock
 *     CmpCreateTombstone
 *     CmpDeleteTree
 *     CmpDereferenceSecurityNode
 *     CmpDoAccessCheckOnSubtree
 *     CmpDoBuildVirtualStack
 *     CmpDoCompareKeyName
 *     CmpDoFindSubKeyByNumber
 *     CmpDuplicateIndex
 *     CmpEnumerateLayeredKey
 *     CmpFindControlSet
 *     CmpFindGroupOrderList
 *     CmpFindHiveSubKey
 *     CmpFindNameInListCellWithStatus
 *     CmpFindNameInListWithStatus
 *     CmpFindPathByNameEx
 *     CmpFindStateSepKeysRedirectionMapNode
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindSubKeyByNumber
 *     CmpFindSubKeyByNumberEx
 *     CmpFindSubKeyByNumberFromMergedView
 *     CmpFindSubkeyInHashByChildCell
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpFindSubKeyInRoot
 *     CmpFindTagIndex
 *     CmpFreeIndexByCell
 *     CmpFreeKeyBody
 *     CmpFreeKeyByCell
 *     CmpFreeKeyValueList
 *     CmpFreeKeyValues
 *     CmpFreeSecurityDescriptor
 *     CmpFreeValue
 *     CmpFreeValueData
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetBootValueData
 *     CmpGetKeyNodeForKcb
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpGetStateSepKeysRedirectionPathValue
 *     CmpGetSymbolicLinkTarget
 *     CmpGetSystemControlValues
 *     CmpGetValueData
 *     CmpGetValueForAudit
 *     CmpInsertSecurityCellList
 *     CmpIsLoadType
 *     CmpKeyEnumStackAdvanceInternal
 *     CmpKeyEnumStackEntryAdvance
 *     CmpKeyEnumStackEntryBegin
 *     CmpKeyEnumStackEntryNotifyPromotion
 *     CmpKeyEnumStackNotifyPromotion
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpLightWeightCommitAddKeyUoW
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightCommitDeleteValueKeyUoW
 *     CmpLightWeightCommitRecreateKeyUoW
 *     CmpLightWeightCommitSetSecDescUoW
 *     CmpLightWeightCommitSetUserFlagsUoW
 *     CmpLightWeightCommitSetValueKeyUoW
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightDuplicateParentLists
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetKeyUserFlags
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpLightWeightSwapParentSubKeyList
 *     CmpLoadHiveVolatile
 *     CmpLoadManufacturingModeNode
 *     CmpLoadManufacturingProfileNode
 *     CmpLoadManufacturingProfileServicesNode
 *     CmpLoadServicesNode
 *     CmpMarkAllChildrenDirty
 *     CmpMarkCurrentProfileDirty
 *     CmpMarkCurrentValueDirty
 *     CmpMarkEntireIndexDirty
 *     CmpMarkIndexDirty
 *     CmpMarkIndexDirtyInStorageType
 *     CmpMarkKeyDirty
 *     CmpMarkKeyParentDirty
 *     CmpMarkKeyValuesDirty
 *     CmpMarkValueDataDirty
 *     CmpMergeKeyValues
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpPreserveSystemHiveData
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpQueryKeyData
 *     CmpQueryKeyDataFromCache
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpQueryKeyDataFromNode
 *     CmpRebuildKcbCache
 *     CmpReferenceSecurityNode
 *     CmpRefreshHive
 *     CmpRemoveSecurityCellList
 *     CmpRemoveSubKey
 *     CmpRemoveSubKeyCellNoCellRef
 *     CmpRemoveSubKeyFromList
 *     CmpRemoveValueFromList
 *     CmpSelectLeaf
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetValueDataExisting
 *     CmpSetValueKeyExisting
 *     CmpSortDriverList
 *     CmpSortedValueEnumStackEntryStart
 *     CmpSplitLeaf
 *     CmpSubtreeEnumeratorBeginForKeyNodeStack
 *     CmpSwapValueInList
 *     CmpSyncKeyValues
 *     CmpSyncSubKeysAfterDelete
 *     CmpUndoDeleteKeyForTrans
 *     CmpUpdateHiveRootCellFlags
 *     CmpUpdateParentForEachSon
 *     CmpValidateHiveSecurityDescriptors
 *     CmpValueEnumStackAdvance
 *     CmpValueEnumStackEntryStart
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 *     CmpWalkOneLevel
 *     CmpWalkUnicodeStringPath
 *     CmQueryKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 *     CmSelectQualifiedInstallLanguage
 *     CmSetValueKey
 *     HvAllocateCell
 *     HvDuplicateCell
 *     HvIsCellAllocated
 *     HvMarkCellDirty
 *     HvpDelistFreeCell
 *     HvpDoAllocateCell
 *     HvpFindFreeCell
 *     HvpMarkCellDirty
 *     HvReallocateCell
 *     NtEnumerateValueKey
 * Callees:
 *     HvpMapEntryGetBlockAddress
 *     KeBugCheckEx
 */

unsigned __int64 __fastcall HvpGetCellPaged(ULONG_PTR BugCheckParameter3, unsigned int a2, __int64 a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 BlockAddress; // rax
  unsigned int v6; // r11d
  int v7; // r9d

  if ( a2 == -1 )
  {
    KeBugCheckEx(0x51u, 0x32uLL, 1uLL, BugCheckParameter3, 0xFFFFFFFFuLL);
  }
  if ( HvShutdownComplete == 1 )
  {
    return 0LL;
  }
  BlockAddress = HvpMapEntryGetBlockAddress(
                   3LL * ((a2 >> 12) & 0x1FF),
                   *(_QWORD *)(*(_QWORD *)(632LL * (a2 >> 31) + BugCheckParameter3 + 288) + 8LL * ((a2 >> 21) & 0x3FF))
                 + 24LL * ((a2 >> 12) & 0x1FF),
                   (_WORD *)(a3 + 4),
                   a2);
  result = BlockAddress + v6 + 4;
  *(_DWORD *)a3 = v7;
  return result;
}
