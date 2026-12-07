/*
 * XREFs of NtfsLookupInFileRecord
 * Callers:
 *     DeleteIndexBuffer
 *     FindFirstIndexEntry
 *     FindMoveableIndexRoot
 *     MoveAttributeToOwnRecord
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddNameToParent
 *     NtfsAddSparseAllocation
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsAddToAttributeList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateMftRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCleanAttributeList
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsClearPerFileQuota
 *     NtfsCommonCleanup
 *     NtfsCommonQueryEa
 *     NtfsCommonSetEa
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateCorruptLog
 *     NtfsDeallocateMftRecord
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUsnWorker
 *     NtfsEncryptDecryptOnline
 *     NtfsFindNameViaFlags
 *     NtfsFlushFcbFileRecords
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetAttributeListSize
 *     NtfsGetObjectIdInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeInformation
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsGrowStandardInformation
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeDirectory
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeRepairLog
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsIsFileDeleteable
 *     NtfsIsSparseStreamRemaining
 *     NtfsIsVolumeDirty
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupLcnWorker
 *     NtfsLookupPrimaryLink
 *     NtfsLookupRealAllocationInternal
 *     NtfsMapExistingEas
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifyAttributeFlags
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsMoveLinkToNewDir
 *     NtfsMoveQuotaOwner
 *     NtfsNameIsStillPresent
 *     NtfsNonCachedResidentRead
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenFile
 *     NtfsOverwriteAttr
 *     NtfsPerformHotFix
 *     NtfsPrefetchFile
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsPurgeKernelEA
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryBadRanges
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDirectoryGetEaSize
 *     NtfsQueryEaInfo
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryInformationForCreate
 *     NtfsQueryLinksInfo
 *     NtfsQueryLxMetadataEa
 *     NtfsQueryStandardInfo
 *     NtfsQueryStreamsInfo
 *     NtfsReadUsnWorker
 *     NtfsReallocateRange
 *     NtfsRearrangeFile
 *     NtfsRedoAttribute
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemoveReparsePoint
 *     NtfsRenameAttributePriv
 *     NtfsRenameLinkInDir
 *     NtfsRepairCopiesInternal
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsResidentWrite
 *     NtfsResizeCorruptLog
 *     NtfsScanFileMetadataUsage
 *     NtfsScanMftBitmap
 *     NtfsScrubDataInternal
 *     NtfsSetAllocationInfo
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetFsLabelInfo
 *     NtfsSetObjectIdInternal
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetTotalAllocatedField
 *     NtfsSetupUsnJournal
 *     NtfsSetVolumeInformationFlags
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsStoreSecurityDescriptor
 *     NtfsStreamRename
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbAndScb
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInParent
 *     NtfsUpdateFileQuota
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateRecordAllocationContext
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpdateVolumeInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWalkUpTree
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtfsWriteFileSizes
 *     NtfsZeroRangeInStream
 *     NtOfsCreateAttributeEx
 *     NtOfsCreateIndex
 *     NtOfsDeleteAttribute
 *     NtOfsDeleteIndex
 *     NtOfsPutData
 *     NtOfsSetLength
 *     PushIndexRoot
 *     SplitFileRecord
 *     TxfAddTxfDataAttributeInternal
 *     TxfBuildIsolatedNormalizedName
 *     TxfClearTxfDataAttribute
 *     TxfCreateBackupAttr
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfFsctlWriteBackupInformation
 *     TxfGetBackupFcb
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenNamedAttribute
 *     TxfOverwriteAttribute
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPrepareToMoveAttribute
 *     TxfReadTopsMetadataStream
 *     TxfReadTxfDataAttribute
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfResetRm
 *     TxfResolveShortNameConflict
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 * Callees:
 *     Feature_1103601978__private_IsEnabledDeviceUsageNoInline
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsFindInFileRecord
 *     NtfsLookupExternalAttribute
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsReadFileRecord
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsLookupInFileRecord(
        _LIST_ENTRY *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        PCUNICODE_STRING ConstantNameB,
        _QWORD *a6,
        BOOLEAN a7,
        void *a8,
        unsigned int a9,
        __int64 a10)
{
  __int64 v10; // rsi
  unsigned int v12; // r13d
  __int64 v15; // rcx
  _DWORD *v16; // rbx
  unsigned __int64 v17; // rdx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdi
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  __int64 v28; // r9
  unsigned __int64 v29; // r15
  unsigned __int64 v30; // rbx
  bool i; // zf
  bool v32; // cc
  void *v33; // rcx
  _DWORD *v34; // r14
  _DWORD *v35; // r14
  __int128 *v36; // [rsp+20h] [rbp-68h]
  void *Source1; // [rsp+38h] [rbp-50h]
  __int64 v38; // [rsp+50h] [rbp-38h] BYREF
  __int64 v39; // [rsp+58h] [rbp-30h] BYREF

  v10 = a10;
  v12 = a4;
  v15 = *(_QWORD *)(a10 + 16);
  if ( v15 )
  {
    v16 = *(_DWORD **)a10;
    if ( !*(_BYTE *)(a10 + 25) )
    {
      if ( !*(_BYTE *)(a10 + 24) )
      {
        v16 = (_DWORD *)((char *)v16 + (unsigned int)v16[1]);
      }
      v17 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v16 < v17 || (unsigned __int64)v16 >= v17 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
      {
        v34 = (_DWORD *)(a2 + 8);
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA80003561DLL, a4, v34, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA80003561DLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3561Du);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, (_DWORD)v34, 0, 218653LL);
        __debugbreak();
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v16 == -1 )
      {
        return 0;
      }
      if ( !v16[1] )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x500003562CLL, a4, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, (__int64)v16, (_LIST_ENTRY *)0x500003562CLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3562Cu);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 218668LL);
        __debugbreak();
      }
      if ( !(_DWORD)a4 )
      {
        goto LABEL_11;
      }
      return NtfsFindInFileRecord(a1, a2, (unsigned __int64)v16, v10, v12, ConstantNameB, a7, a8, a9, 0LL);
    }
    v19 = *(_QWORD *)(a10 + 8);
    v20 = *(_QWORD *)a10;
    v39 = v19;
    a10 = 0LL;
    *(_BYTE *)(v10 + 25) = 0;
    v38 = v15;
  }
  else
  {
    v21 = *(_QWORD *)(a2 + 96);
    v38 = 0LL;
    v39 = 0LL;
    v36 = *(__int128 **)(a10 + 80);
    a10 = 0LL;
    NtfsReadFileRecord((__int64)a1, v21, a2, (__int64)a3, v36, (PVOID *)&v38, (PVOID *)&v39, &a10);
    v19 = v39;
    v20 = a10;
    *(_QWORD *)(v10 + 16) = v38;
    v16 = (_DWORD *)v20;
    *(_QWORD *)(v10 + 8) = v19;
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_QWORD *)(v10 + 48) = 0LL;
  }
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && v12 == 16 && *v16 == 16 )
  {
LABEL_11:
    *(_QWORD *)v10 = v16;
    return 1;
  }
  v22 = *(_DWORD *)v20;
  if ( *(_DWORD *)v20 > 0x20u )
  {
LABEL_25:
    if ( v12 && (v12 != 16 || *v16 != 16) )
    {
      return NtfsFindInFileRecord(a1, a2, (unsigned __int64)v16, v10, v12, ConstantNameB, a7, a8, a9, 0LL);
    }
    goto LABEL_11;
  }
  while ( 1 )
  {
    v23 = *(unsigned int *)(v20 + 4);
    if ( !(_DWORD)v23 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x4F000355A1LL, a4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v20, (_LIST_ENTRY *)0x4F000355A1LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x355A1u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 218529LL);
      __debugbreak();
    }
    if ( v22 == 32 )
    {
      break;
    }
    v20 += v23;
    if ( v20 < v19 || v20 >= v19 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v35 = (_DWORD *)(a2 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA800035601LL, a4, v35, 0LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA800035601LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35601u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, (_DWORD)v35, 0, 218625LL);
      __debugbreak();
    }
    v22 = *(_DWORD *)v20;
    if ( *(_DWORD *)v20 > 0x20u )
    {
      goto LABEL_25;
    }
  }
  LODWORD(a10) = 0;
  *(_QWORD *)v10 = v20;
  if ( v12 == 32 )
  {
    return 1;
  }
  *(_QWORD *)(v10 + 48) = v20;
  NtfsMapAttributeValue(a1, a2, (PVOID *)(v10 + 56), &a10, (PVOID *)(v10 + 40), (LARGE_INTEGER)v10);
  v24 = *(_QWORD *)(v10 + 56);
  v25 = v24 + (unsigned int)a10;
  *(_QWORD *)(v10 + 32) = v24;
  *(_QWORD *)(v10 + 64) = v25;
  if ( (unsigned int)Feature_1103601978__private_IsEnabledDeviceUsageNoInline() )
  {
    v29 = *(_QWORD *)(v10 + 64);
    v30 = *(_QWORD *)(v10 + 56);
    for ( i = v30 == v29; v30 < v29; i = v30 == v29 )
    {
      if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline(v27, v26) )
      {
        if ( (unsigned int)(v29 - v30) < 0x1A )
        {
          goto LABEL_62;
        }
        v26 = *(unsigned __int16 *)(v30 + 4);
        if ( v26 != ((v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL) || (unsigned int)v26 < 0x1A || *(_BYTE *)(v30 + 7) != 26 )
        {
          goto LABEL_62;
        }
        v32 = ((2LL * *(unsigned __int8 *)(v30 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) <= v26;
      }
      else
      {
        v26 = *(unsigned __int16 *)(v30 + 4);
        if ( (unsigned int)v26 < 0x1A || *(_BYTE *)(v30 + 7) != 26 )
        {
          goto LABEL_62;
        }
        v27 = 2LL * *(unsigned __int8 *)(v30 + 6) + 26;
        v32 = v27 <= v26;
      }
      if ( !v32 )
      {
        goto LABEL_62;
      }
      v30 += (unsigned __int16)v26;
    }
    if ( !i )
    {
LABEL_62:
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x215000355D4LL, v28, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x215000355D4LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x355D4u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 218580LL);
      JUMPOUT(0x14014751DLL);
    }
  }
  if ( *(_BYTE *)(v20 + 8) )
  {
    *(_QWORD *)(v10 + 72) = *(_QWORD *)(v10 + 40);
    *(_QWORD *)(v10 + 40) = *(_QWORD *)(v10 + 16);
LABEL_48:
    *(_QWORD *)(v10 + 16) = 0LL;
    goto LABEL_49;
  }
  v33 = *(void **)(v10 + 16);
  if ( v33 )
  {
    CcUnpinData(v33);
    goto LABEL_48;
  }
LABEL_49:
  LODWORD(Source1) = a9;
  return NtfsLookupExternalAttribute(a1, a2, v12, (__int64)ConstantNameB, a6, a7, a8, (size_t)Source1, v10);
}
