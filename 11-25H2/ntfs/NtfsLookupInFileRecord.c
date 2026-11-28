/*
 * XREFs of NtfsLookupInFileRecord @ 0x140146F10
 * Callers:
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x140032CA4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x140033E20 (NtfsNonCachedResidentRead.c)
 *     NtfsSetVolumeInformationFlags @ 0x14003E844 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateFcbAndScb @ 0x1400508C0 (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D38 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsMoveAllocationRange @ 0x1400BD520 (NtfsMoveAllocationRange.c)
 *     NtfsCleanAttributeList @ 0x1400BDFA8 (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1400BE990 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1400C18AC (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1400C1B60 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsBlockMftRecordAllocation @ 0x1400C2850 (NtfsBlockMftRecordAllocation.c)
 *     NtfsResizeCorruptLog @ 0x1400C91B8 (NtfsResizeCorruptLog.c)
 *     NtfsRemoveReparsePoint @ 0x1400CD6A0 (NtfsRemoveReparsePoint.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1400DD760 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DE438 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1400E399C (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsClearPerFileQuota @ 0x1400E9380 (NtfsClearPerFileQuota.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x140102F58 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1401037E4 (TxfCreateBackupAttr.c)
 *     TxfFsctlWriteBackupInformation @ 0x14010B67C (TxfFsctlWriteBackupInformation.c)
 *     TxfClearTxfDataAttribute @ 0x14010C098 (TxfClearTxfDataAttribute.c)
 *     TxfOpenNamedAttribute @ 0x14010C794 (TxfOpenNamedAttribute.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14011A830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x14011C170 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtOfsDeleteAttribute @ 0x140124FA4 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x140125878 (NtOfsDeleteIndex.c)
 *     NtfsSetFsLabelInfo @ 0x1401261A0 (NtfsSetFsLabelInfo.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsReallocateRange @ 0x1401378B0 (NtfsReallocateRange.c)
 *     NtfsMapExistingEas @ 0x140137CF0 (NtfsMapExistingEas.c)
 *     NtfsGetReparsePointValue @ 0x140138250 (NtfsGetReparsePointValue.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139710 (NtfsLookupRealAllocationInternal.c)
 *     NtfsReadUsnWorker @ 0x14013BD80 (NtfsReadUsnWorker.c)
 *     NtfsDeleteAllocationFromRecord @ 0x14013C260 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CBF8 (NtfsDeleteAllocationInternal.c)
 *     NtfsReplaceAttribute @ 0x14013D588 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x14013F580 (NtfsCreateAttribute.c)
 *     NtfsAddNameToParent @ 0x1401401E0 (NtfsAddNameToParent.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddToAttributeList @ 0x140141B2C (NtfsAddToAttributeList.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148710 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsQueryFileLayoutWorker @ 0x140148A00 (NtfsQueryFileLayoutWorker.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x14014A360 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtOfsCreateAttributeEx @ 0x14014FA48 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x140150ED0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1401532F0 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     FindMoveableIndexRoot @ 0x14015F640 (FindMoveableIndexRoot.c)
 *     NtfsGetObjectIdInternal @ 0x1401610A0 (NtfsGetObjectIdInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401612BC (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1401616DC (NtfsSetObjectIdInternal.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1401642B8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfDoAddRemoveNameWork @ 0x140167218 (TxfDoAddRemoveNameWork.c)
 *     NtfsWalkUpTree @ 0x140169D40 (NtfsWalkUpTree.c)
 *     NtfsQueryStandardInfo @ 0x14016F150 (NtfsQueryStandardInfo.c)
 *     NtfsQueryStreamsInfo @ 0x14017FE00 (NtfsQueryStreamsInfo.c)
 *     TxfMoveAttrToDifferentFile @ 0x140185010 (TxfMoveAttrToDifferentFile.c)
 *     NtfsUpgradeFileSecurity @ 0x14018CE20 (NtfsUpgradeFileSecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x140191FA0 (NtfsLoadSecurityDescriptor.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsSetEndOfFileInfo @ 0x140196F54 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198A48 (NtfsSetAllocationInfo.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A274 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B91C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x14019DC34 (TxfReadTxfDataAttribute.c)
 *     NtfsIsFileDeleteable @ 0x1401A1D80 (NtfsIsFileDeleteable.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5520 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5B30 (NtfsUpdateFileNameInParent.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7180 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFlushFcbFileRecords @ 0x1401A90A8 (NtfsFlushFcbFileRecords.c)
 *     TxfInitializeRootDirScb @ 0x1401A9EDC (TxfInitializeRootDirScb.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA218 (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1401AA6E8 (NtfsFindNameViaFlags.c)
 *     NtfsInitializeDirectory @ 0x1401AAA34 (NtfsInitializeDirectory.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAE88 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1401AB998 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     PushIndexRoot @ 0x1401AD688 (PushIndexRoot.c)
 *     NtfsQueryCompressedFileSize @ 0x1401ADE20 (NtfsQueryCompressedFileSize.c)
 *     NtfsMergeFileRecords2 @ 0x1401AE3E8 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1401AF82C (NtfsMergeFileRecords.c)
 *     NtfsUpdateVolumeInfo @ 0x1401B0350 (NtfsUpdateVolumeInfo.c)
 *     NtfsRedoAttribute @ 0x1401B0670 (NtfsRedoAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1350 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1401B20D4 (NtfsSetTotalAllocatedField.c)
 *     NtfsUpdateNormalizedName @ 0x1401BB2D0 (NtfsUpdateNormalizedName.c)
 *     NtfsGetReparsePoint @ 0x1401BCED0 (NtfsGetReparsePoint.c)
 *     NtfsQueryInformationForCreate @ 0x1401BE450 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryLxMetadataEa @ 0x1401C0C64 (NtfsQueryLxMetadataEa.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB480 (NtfsGetPurgeKernelEAState.c)
 *     NtfsGetAttributeListSize @ 0x1401CD5D0 (NtfsGetAttributeListSize.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3820 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1401D4798 (NtfsRenameLinkInDir.c)
 *     NtfsModifySecurity @ 0x1401D5E5C (NtfsModifySecurity.c)
 *     NtfsPurgeKernelEA @ 0x1401D6F7C (NtfsPurgeKernelEA.c)
 *     TxfGetBackupFcb @ 0x1401DCA30 (TxfGetBackupFcb.c)
 *     NtfsQueryDirectoryGetEaSize @ 0x1401E3070 (NtfsQueryDirectoryGetEaSize.c)
 *     TxfDoModifySecurityWork @ 0x1401EE3FC (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF3B4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoRenameStream @ 0x1401F0FD8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1E40 (TxfUndoCreateAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4B30 (NtfsOpenAttributeInExistingFile.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB29C (TxfUpdateTopsMetadataStream.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1401FC5C0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsUpdateFileQuota @ 0x14020760C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsLookupLcnWorker @ 0x140209660 (NtfsLookupLcnWorker.c)
 *     NtfsDeallocateMftRecord @ 0x140209B20 (NtfsDeallocateMftRecord.c)
 *     DeleteIndexBuffer @ 0x14020AF6C (DeleteIndexBuffer.c)
 *     NtfsUpdateRecordAllocationContext @ 0x14020C5C4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateMftRecord @ 0x14020C7A0 (NtfsAllocateMftRecord.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x14020E660 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402161F0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsChangeAttributeCompression @ 0x14021FD70 (NtfsChangeAttributeCompression.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsCreateCorruptLog @ 0x1402242B8 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x140224748 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1402249B4 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x140224D14 (TxfInitializeTxfDir.c)
 *     NtfsInitializeRepairLog @ 0x1402255BC (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x140227030 (NtOfsCreateIndex.c)
 *     NtfsQueryEaInfo @ 0x140227FF0 (NtfsQueryEaInfo.c)
 *     NtfsPrefetchFile @ 0x14022D8B0 (NtfsPrefetchFile.c)
 *     NtfsCommonQueryEa @ 0x1402313F0 (NtfsCommonQueryEa.c)
 *     NtfsAddSparseAllocation @ 0x140232D84 (NtfsAddSparseAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 *     NtfsCalculateQuotaAdjustment @ 0x14023D020 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsQueryLinksInfo @ 0x14023E6B0 (NtfsQueryLinksInfo.c)
 *     NtfsLookupPrimaryLink @ 0x14023ED00 (NtfsLookupPrimaryLink.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsReplaceFileEas @ 0x1402433B8 (NtfsReplaceFileEas.c)
 *     NtfsGetRetrievalPointers @ 0x140244380 (NtfsGetRetrievalPointers.c)
 *     NtfsMoveQuotaOwner @ 0x1402483CC (NtfsMoveQuotaOwner.c)
 *     NtfsIsSparseStreamRemaining @ 0x14024E66C (NtfsIsSparseStreamRemaining.c)
 *     NtfsInitializeUpcaseInfo @ 0x140251AC8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsNameIsStillPresent @ 0x140252524 (NtfsNameIsStillPresent.c)
 *     NtfsRemoveDataAttributes @ 0x140253800 (NtfsRemoveDataAttributes.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x140254E44 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     SplitFileRecord @ 0x1402598C8 (SplitFileRecord.c)
 *     NtfsIsVolumeDirty @ 0x14025B628 (NtfsIsVolumeDirty.c)
 *     NtfsQueryAlternateNameInfo @ 0x14025D190 (NtfsQueryAlternateNameInfo.c)
 *     MoveAttributeToOwnRecord @ 0x14025EC7C (MoveAttributeToOwnRecord.c)
 *     NtfsDeleteUsnWorker @ 0x140269790 (NtfsDeleteUsnWorker.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BAC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsInitializeStorageReserve @ 0x1402754BC (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeExtendDirectory @ 0x1402789B8 (NtfsInitializeExtendDirectory.c)
 *     NtfsScanMftBitmap @ 0x14027B4C4 (NtfsScanMftBitmap.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x14027D160 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsUpgradeSecurity @ 0x14027D524 (NtfsUpgradeSecurity.c)
 *     NtfsGrowStandardInformation @ 0x14027D9AC (NtfsGrowStandardInformation.c)
 *     NtfsUpgradeAttributeDefTable @ 0x140281F0C (NtfsUpgradeAttributeDefTable.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1402836F8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsGetVolumeInformation @ 0x140285320 (NtfsGetVolumeInformation.c)
 *     NtfsQueryBadRanges @ 0x14028BD48 (NtfsQueryBadRanges.c)
 *     TxfReadTopsMetadataStream @ 0x14028E8A0 (TxfReadTopsMetadataStream.c)
 *     TxfOverwriteAttribute @ 0x14028FF6C (TxfOverwriteAttribute.c)
 *     NtfsStoreSecurityDescriptor @ 0x140290A00 (NtfsStoreSecurityDescriptor.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402968D8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsSetZeroOnDeallocate @ 0x140298C14 (NtfsSetZeroOnDeallocate.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A2540 (TxfPrepareToMoveAttribute.c)
 *     NtfsDeleteFromAttributeList @ 0x1402A99E4 (NtfsDeleteFromAttributeList.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 *     NtfsCommonSetEa @ 0x1402ABDE0 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_1103601978__private_IsEnabledDeviceUsageNoInline @ 0x14003F1F8 (Feature_1103601978__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline @ 0x14004397C (Feature_915290426__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsMapAttributeValue @ 0x140138F60 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsFindInFileRecord @ 0x140155A30 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x140155D60 (NtfsReadFileRecord.c)
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        PCUNICODE_STRING ConstantNameB,
        __int64 a6,
        char a7,
        void *a8,
        int a9,
        __int64 a10)
{
  LARGE_INTEGER v10; // rsi
  __int64 v15; // rcx
  _DWORD *v16; // rbx
  unsigned __int64 v17; // rdx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdi
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // r9d
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // rbx
  bool i; // zf
  unsigned __int64 v29; // rdx
  bool v30; // cc
  void *v31; // rcx
  _DWORD *v32; // r14
  _DWORD *v33; // r14
  __int64 v34; // [rsp+20h] [rbp-68h]
  void *Source1; // [rsp+38h] [rbp-50h]
  __int64 v36; // [rsp+50h] [rbp-38h] BYREF
  __int64 v37; // [rsp+58h] [rbp-30h] BYREF

  v10.QuadPart = a10;
  v15 = *(_QWORD *)(a10 + 16);
  if ( v15 )
  {
    v16 = *(_DWORD **)a10;
    if ( !*(_BYTE *)(a10 + 25) )
    {
      if ( !*(_BYTE *)(a10 + 24) )
        v16 = (_DWORD *)((char *)v16 + (unsigned int)v16[1]);
      v17 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v16 < v17 || (unsigned __int64)v16 >= v17 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
      {
        v32 = (_DWORD *)(a2 + 8);
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218653, a4, v32, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003561DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3561Du);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v32, 0, 218653LL);
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v16 == -1 )
        return 0;
      if ( !v16[1] )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218668, a4, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v16, (_LIST_ENTRY *)0x500003562CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3562Cu);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218668LL);
      }
      if ( !a4 )
        goto LABEL_11;
      return NtfsFindInFileRecord(a1, a2, (int)v16, v10.LowPart, a4, ConstantNameB, a7, a8, a9, 0LL);
    }
    v19 = *(_QWORD *)(a10 + 8);
    v20 = *(_QWORD *)a10;
    v37 = v19;
    a10 = 0LL;
    *(_BYTE *)(v10.QuadPart + 25) = 0;
    v36 = v15;
  }
  else
  {
    v36 = 0LL;
    v37 = 0LL;
    v34 = *(_QWORD *)(a10 + 80);
    a10 = 0LL;
    NtfsReadFileRecord(a1, v34, (__int64)&v36, (__int64)&v37, (__int64)&a10);
    v19 = v37;
    v20 = a10;
    *(_QWORD *)(v10.QuadPart + 16) = v36;
    v16 = (_DWORD *)v20;
    *(_QWORD *)(v10.QuadPart + 8) = v19;
    *(_QWORD *)(v10.QuadPart + 40) = 0LL;
    *(_QWORD *)(v10.QuadPart + 48) = 0LL;
  }
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && a4 == 16 && *v16 == 16 )
  {
LABEL_11:
    *(_QWORD *)v10.QuadPart = v16;
    return 1;
  }
  v21 = *(_DWORD *)v20;
  if ( *(_DWORD *)v20 > 0x20u )
  {
LABEL_25:
    if ( a4 && (a4 != 16 || *v16 != 16) )
      return NtfsFindInFileRecord(a1, a2, (int)v16, v10.LowPart, a4, ConstantNameB, a7, a8, a9, 0LL);
    goto LABEL_11;
  }
  while ( 1 )
  {
    v22 = *(unsigned int *)(v20 + 4);
    if ( !(_DWORD)v22 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218529, a4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v20, (_LIST_ENTRY *)0x4F000355A1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x355A1u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218529LL);
    }
    if ( v21 == 32 )
      break;
    v20 += v22;
    if ( v20 < v19 || v20 >= v19 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v33 = (_DWORD *)(a2 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218625, a4, v33, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035601LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35601u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v33, 0, 218625LL);
    }
    v21 = *(_DWORD *)v20;
    if ( *(_DWORD *)v20 > 0x20u )
      goto LABEL_25;
  }
  LODWORD(a10) = 0;
  *(_QWORD *)v10.QuadPart = v20;
  if ( a4 == 32 )
    return 1;
  *(_QWORD *)(v10.QuadPart + 48) = v20;
  NtfsMapAttributeValue(a1, a2, (PVOID *)(v10.QuadPart + 56), &a10, (PVOID *)(v10.QuadPart + 40), v10);
  v23 = *(_QWORD *)(v10.QuadPart + 56);
  v24 = v23 + (unsigned int)a10;
  *(_QWORD *)(v10.QuadPart + 32) = v23;
  *(_QWORD *)(v10.QuadPart + 64) = v24;
  if ( (unsigned int)Feature_1103601978__private_IsEnabledDeviceUsageNoInline() )
  {
    v26 = *(_QWORD *)(v10.QuadPart + 64);
    v27 = *(_QWORD *)(v10.QuadPart + 56);
    for ( i = v27 == v26; v27 < v26; i = v27 == v26 )
    {
      if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned int)(v26 - v27) < 0x1A )
          goto LABEL_62;
        v29 = *(unsigned __int16 *)(v27 + 4);
        if ( v29 != ((v29 + 7) & 0xFFFFFFFFFFFFFFF8uLL) || (unsigned int)v29 < 0x1A || *(_BYTE *)(v27 + 7) != 26 )
          goto LABEL_62;
        v30 = ((2LL * *(unsigned __int8 *)(v27 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) <= v29;
      }
      else
      {
        v29 = *(unsigned __int16 *)(v27 + 4);
        if ( (unsigned int)v29 < 0x1A || *(_BYTE *)(v27 + 7) != 26 )
          goto LABEL_62;
        v30 = 2 * (unsigned __int64)*(unsigned __int8 *)(v27 + 6) + 26 <= v29;
      }
      if ( !v30 )
        goto LABEL_62;
      v27 += (unsigned __int16)v29;
    }
    if ( !i )
    {
LABEL_62:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218580, v25, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x215000355D4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x355D4u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218580LL);
    }
  }
  if ( *(_BYTE *)(v20 + 8) )
  {
    *(_QWORD *)(v10.QuadPart + 72) = *(_QWORD *)(v10.QuadPart + 40);
    *(_QWORD *)(v10.QuadPart + 40) = *(_QWORD *)(v10.QuadPart + 16);
LABEL_48:
    *(_QWORD *)(v10.QuadPart + 16) = 0LL;
    goto LABEL_49;
  }
  v31 = *(void **)(v10.QuadPart + 16);
  if ( v31 )
  {
    CcUnpinData(v31);
    goto LABEL_48;
  }
LABEL_49:
  LODWORD(Source1) = a9;
  return NtfsLookupExternalAttribute(a1, a2, a4, ConstantNameB, a6, a7, a8, (size_t)Source1, v10.QuadPart);
}
