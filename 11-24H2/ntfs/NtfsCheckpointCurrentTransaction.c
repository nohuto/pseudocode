/*
 * XREFs of NtfsCheckpointCurrentTransaction @ 0x140154390
 * Callers:
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x140014210 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     TxfFlushStreamForOpenProcessing @ 0x14002A4E0 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsCleanQuotaFileMetadata @ 0x14004E600 (NtfsCleanQuotaFileMetadata.c)
 *     TxfExtendTopsStream @ 0x140054664 (TxfExtendTopsStream.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1400BAF40 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroDaxRange @ 0x1400C5DA4 (NtfsZeroDaxRange.c)
 *     NtfsCompleteLargeAllocation @ 0x1400CD4B4 (NtfsCompleteLargeAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1400CD6A0 (NtfsRemoveReparsePoint.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsRepairPerFileQuota @ 0x1400EB170 (NtfsRepairPerFileQuota.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1400F0234 (NtfsWalkAndUpdateSecurityStream.c)
 *     TxfCreateBackupAttr @ 0x1401037E4 (TxfCreateBackupAttr.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfCreateNewRMGuid @ 0x140106DAC (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x14010B67C (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x14010C9F8 (TxfUndoAddTxfFileId.c)
 *     TxfClearDir @ 0x14010D1EC (TxfClearDir.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfSatisfyFlushForTopsRange @ 0x140111504 (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x14011761C (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x14011844C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14011A830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x14011BCC0 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x14011BE5C (TxfRedoZeroUserRange.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x14011EEAC (TxfUndoTempBitChangeFile.c)
 *     TxfEnumerateTxfDir @ 0x14011F168 (TxfEnumerateTxfDir.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsReplaceAttribute @ 0x14013D608 (NtfsReplaceAttribute.c)
 *     NtfsOpenNewAttr @ 0x14013E794 (NtfsOpenNewAttr.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401519C0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushUserStream @ 0x140154170 (NtfsFlushUserStream.c)
 *     NtfsIterateMft @ 0x140156060 (NtfsIterateMft.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     NtfsPersistDelayedAllocation @ 0x140173BA0 (NtfsPersistDelayedAllocation.c)
 *     NtfsCommonClose @ 0x14018B580 (NtfsCommonClose.c)
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     TxfDeleteFile @ 0x14019C988 (TxfDeleteFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DFC0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsSetBasicInfo @ 0x1401A3730 (NtfsSetBasicInfo.c)
 *     NtfsUpdateAllInformation @ 0x1401A45BC (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushAndPurgeScb @ 0x1401A9488 (NtfsFlushAndPurgeScb.c)
 *     TxfInitializeRootDirScb @ 0x1401A9FBC (TxfInitializeRootDirScb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAF68 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2328 (NtfsRenameToPrivateDir.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3900 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1401D4878 (NtfsRenameLinkInDir.c)
 *     NtfsModifySecurity @ 0x1401D5F3C (NtfsModifySecurity.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1401D6BC0 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D7580 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsWriteUsnCloseRecord @ 0x1401D7AF0 (NtfsWriteUsnCloseRecord.c)
 *     TxfAddTxfFileIdInternal @ 0x1401DB46C (TxfAddTxfFileIdInternal.c)
 *     TxfDeleteReparsePoint @ 0x1401DC4F0 (TxfDeleteReparsePoint.c)
 *     TxfCreateBackupFile @ 0x1401DD1AC (TxfCreateBackupFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7710 (NtfsOpenExistingPrefixFcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1401E83E8 (TxfFreezeRmForSnapshot.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     TxfIoCreateFile @ 0x1401EDCB8 (TxfIoCreateFile.c)
 *     TxfUndoModifySecurityFile @ 0x1401EE03C (TxfUndoModifySecurityFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1F20 (TxfUndoCreateAttr.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA4BC (TxfTransMgrCheckpoint.c)
 *     TxfThawRmForSnapshot @ 0x1401FAF08 (TxfThawRmForSnapshot.c)
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1402060AC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfCreateAndAcquireFcb @ 0x14020629C (TxfCreateAndAcquireFcb.c)
 *     NtfsDeleteAllocationForward @ 0x14020668C (NtfsDeleteAllocationForward.c)
 *     NtfsTrimUsnJournal @ 0x140206B88 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsOpenFcbById @ 0x140211F90 (NtfsOpenFcbById.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsChangeAttributeCompression @ 0x14021FE50 (NtfsChangeAttributeCompression.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 *     TxfInitializeTxfSystemDirectory @ 0x140224A94 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x140224DF4 (TxfInitializeTxfDir.c)
 *     NtfsFinishBuffers @ 0x14022E5F0 (NtfsFinishBuffers.c)
 *     NtfsOpenSubdirectory @ 0x1402356C0 (NtfsOpenSubdirectory.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsZeroData @ 0x14024CD7C (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x14024F8C0 (NtfsFileLevelTrim.c)
 *     NtfsRemoveDataAttributes @ 0x1402538E0 (NtfsRemoveDataAttributes.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x140256EC4 (TxfChangeReparsePoint.c)
 *     NtfsSetSparse @ 0x14025BAF4 (NtfsSetSparse.c)
 *     TxfCleanTxfDir @ 0x14025FF68 (TxfCleanTxfDir.c)
 *     TxfRollforwardRedo @ 0x140262924 (TxfRollforwardRedo.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     TxfShutdownRm @ 0x140274368 (TxfShutdownRm.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x14027768C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCreateUsnJournal @ 0x140283D14 (NtfsCreateUsnJournal.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14028486C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     TxfScavengeTxfIds @ 0x140295F4C (TxfScavengeTxfIds.c)
 *     NtfsSetKnownFolderInfo @ 0x14029C69C (NtfsSetKnownFolderInfo.c)
 *     NtfsSetCaseSensitiveInfo @ 0x14029DD4C (NtfsSetCaseSensitiveInfo.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 *     TxfTransSetAttrSizes @ 0x1402A1420 (TxfTransSetAttrSizes.c)
 *     NtfsWriteUsnReason @ 0x1402A64BC (NtfsWriteUsnReason.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFindRollbackStructByType @ 0x14001CEA0 (NtfsFindRollbackStructByType.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsIsFileStillValid @ 0x140154EF0 (NtfsIsFileStillValid.c)
 *     NtfsUpdateStandardInformation @ 0x140154F50 (NtfsUpdateStandardInformation.c)
 */

void __fastcall NtfsCheckpointCurrentTransaction(__int64 a1)
{
  __int64 v2; // rbp
  _QWORD *i; // rbx
  _QWORD **v4; // rbx
  _QWORD *v5; // rsi
  int v6; // eax
  _QWORD **v7; // rsi
  _QWORD *j; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  _QWORD *v11; // r14
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rax
  _QWORD *v17; // rcx

  v2 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 248) )
      NtfsWriteUsnJournalChanges(a1);
    if ( (*(_DWORD *)(a1 + 16) & 4) != 0 )
    {
      for ( i = *(_QWORD **)(a1 + 144); i != (_QWORD *)(a1 + 144); i = (_QWORD *)*i )
      {
        if ( (*((_DWORD *)i - 19) & 0x10) != 0 && (unsigned __int8)NtfsIsFileStillValid(i - 10) )
          NtfsUpdateStandardInformation(a1, (_DWORD)i - 80);
      }
      *(_DWORD *)(a1 + 16) &= ~4u;
    }
    NtfsCommitCurrentTransaction(a1);
    v4 = (_QWORD **)(a1 + 160);
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == v4 )
        break;
      v11 = v5 - 2;
      NtfsAcquireExclusiveScbEx(a1, v5[2], 4u);
      v12 = *(v5 - 2);
      if ( *(_QWORD **)(*v11 + 8LL) != v11 )
        goto LABEL_34;
      v13 = (_QWORD *)v11[1];
      if ( (_QWORD *)*v13 != v11 )
        goto LABEL_34;
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
      v14 = v11[4];
      v15 = *(_DWORD *)(v14 + 636);
      if ( *(_DWORD *)(v14 + 632) > v15 )
        *(_DWORD *)(v14 + 632) = v15;
      *(_DWORD *)(v11[4] + 636LL) = -1;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v11[4] + 184LL), 0);
      v16 = *v5;
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v17 = (_QWORD *)v5[1], (_QWORD *)*v17 != v5) )
LABEL_34:
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      if ( *((_DWORD *)v11 + 10) == 32 )
        ExFreeToLookasideListEx(&NtfsDeallocatedRecordsLookasideList, v5 - 2);
      else
        ExFreePoolWithTag(v5 - 2, 0);
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    if ( !*(_DWORD *)(v2 + 4848) )
    {
      v6 = *(_DWORD *)(a1 + 4);
      if ( (v6 & 0x2000) != 0 )
      {
        *(_DWORD *)(a1 + 4) = v6 & 0xFFFFDFFF;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v2 + 40) + 184LL), 0);
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v7 = (_QWORD **)(a1 + 272);
    for ( j = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
          j;
          j = NtfsFindRollbackStructByType(v7, 1831, (__int64)j) )
    {
      v9 = j[10];
      if ( v9 )
      {
        j[3] = *(_QWORD *)(v9 + 24);
        v10 = *(_QWORD *)(v9 + 192);
        if ( v9 == *(_QWORD *)(v10 + 48) || v9 == *(_QWORD *)(v10 + 208) )
        {
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v9 + 640), 0LL);
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v9 + 672), 0LL);
        }
        j[4] = *(_QWORD *)(v9 + 32);
        j[5] = *(_QWORD *)(v9 + 40);
        j[6] = *(_QWORD *)(v9 + 464);
        j[7] = *(_QWORD *)(v9 + 472);
        if ( (*(_DWORD *)(*(_QWORD *)(v9 + 184) + 4LL) & 4) != 0 )
        {
          j[8] = 0x7FFFFFFFFFFFFFFFLL;
          j[9] = 0LL;
        }
        *((_DWORD *)j + 22) = *(_DWORD *)(v9 + 200) & 0x208;
      }
    }
  }
}
