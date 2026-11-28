/*
 * XREFs of NtfsReleaseVcb @ 0x1400142E0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsVerifyVolumeRequest @ 0x140011FEC (NtfsVerifyVolumeRequest.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireSharedVcbMounted @ 0x140039834 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsInitiateRepair @ 0x14003C540 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x14003D038 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x14003D658 (NtfsWaitForRepair.c)
 *     NtfsGetRepairState @ 0x14003D9D8 (NtfsGetRepairState.c)
 *     NtfsFlushAllTrimHintsSynchronous @ 0x140046A00 (NtfsFlushAllTrimHintsSynchronous.c)
 *     NtfsCleanQuotaFileMetadata @ 0x14004E600 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D88 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x140054444 (NtfsAcquireExclusiveVcbMounted.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x140056B10 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1400B8098 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBuildNormalizedName2 @ 0x1400CABD8 (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionWorker @ 0x1400CB380 (NtfsCorruptionWorker.c)
 *     NtfsUpdateSmartTrimState @ 0x1400CE0FC (NtfsUpdateSmartTrimState.c)
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1400D8AC4 (NtfsLockVolumeInternal.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsUnlockVolumeInternal @ 0x1400E0D84 (NtfsUnlockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1400E30B4 (NtfsCleanLogFileMetadata.c)
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsCommonQueryQuota @ 0x1400E8320 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E950C (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1400E9A70 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1400EA610 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1400EB3F0 (NtfsRepairQuotaIndex.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1400EC038 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 *     NtfsSendSdsCompactionEvent @ 0x1400EFC10 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfFsctlCreateSecondaryRm @ 0x140107868 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x140107F1C (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlQueryRmInformation @ 0x140109C28 (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlTransactionActive @ 0x14010B4AC (TxfFsctlTransactionActive.c)
 *     TxfOpenNamedAttribute @ 0x14010C794 (TxfOpenNamedAttribute.c)
 *     TxfUndoAddTxfFileId @ 0x14010C9F8 (TxfUndoAddTxfFileId.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x14011571C (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x140116884 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x140120E34 (NtfsCleanUsnJournalMetadata.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtfsPostRestartUsnJournal @ 0x1401225F0 (NtfsPostRestartUsnJournal.c)
 *     NtfsRestartUsnJournalPriv @ 0x1401228F4 (NtfsRestartUsnJournalPriv.c)
 *     NtfsCommonSetVolumeInfo @ 0x140125B40 (NtfsCommonSetVolumeInfo.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsIterateMft @ 0x140156060 (NtfsIterateMft.c)
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 *     NtfsScanEntireBitmap @ 0x140176CE0 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1401882F0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsCommonClose @ 0x14018B580 (NtfsCommonClose.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140194750 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryVolumeCorruptionState @ 0x14019D55C (NtfsQueryVolumeCorruptionState.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DFC0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsFlushLsnStreamsWorker @ 0x14019E600 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0468 (NtfsFillVcbVolumeGuid.c)
 *     NtfsCommonSetInformation @ 0x1401A2370 (NtfsCommonSetInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsGetReparsePoint @ 0x1401BCFB0 (NtfsGetReparsePoint.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsGetMftRecord @ 0x1401CE060 (NtfsGetMftRecord.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D57C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsNotifyChangeDirectory @ 0x1401DEE14 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401ECDA0 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfIoCreateFile @ 0x1401EDCB8 (TxfIoCreateFile.c)
 *     TxfDoModifySecurityWork @ 0x1401EE4DC (TxfDoModifySecurityWork.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EE88C (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoAddTxfFileId @ 0x1401EF0F0 (TxfRedoAddTxfFileId.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 *     NtfsIsVolumeMounted @ 0x140204E3C (NtfsIsVolumeMounted.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1402058FC (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1402060AC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsTrimUsnJournal @ 0x140206B88 (NtfsTrimUsnJournal.c)
 *     NtfsReadUsnJournal @ 0x140217A90 (NtfsReadUsnJournal.c)
 *     NtfsShutdownVolume @ 0x140228254 (NtfsShutdownVolume.c)
 *     NtfsReleaseAllFiles @ 0x14022AE44 (NtfsReleaseAllFiles.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsPrefetchFile @ 0x14022D990 (NtfsPrefetchFile.c)
 *     NtfsDiskSpaceUsageWorker @ 0x140236090 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsEventLogCorruption @ 0x1402372A8 (NtfsEventLogCorruption.c)
 *     NtfsScanBitmapEventWorker @ 0x140238EC0 (NtfsScanBitmapEventWorker.c)
 *     NtfsQueryUsnJournal @ 0x14023D980 (NtfsQueryUsnJournal.c)
 *     TxfShutdownVolumeNoRaise @ 0x14023DF80 (TxfShutdownVolumeNoRaise.c)
 *     TxfShutdownVolume @ 0x14023E194 (TxfShutdownVolume.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x140244460 (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x140244D70 (NtfsGetVolumeBitmap.c)
 *     NtfsGetVolumeData @ 0x140248EE8 (NtfsGetVolumeData.c)
 *     NtfsVolumeDasdIo @ 0x14024F3FC (NtfsVolumeDasdIo.c)
 *     NtfsQueryFileLayout @ 0x140254198 (NtfsQueryFileLayout.c)
 *     NtfsSetReparsePointEx @ 0x14025534C (NtfsSetReparsePointEx.c)
 *     NtfsSetReparsePoint @ 0x140255798 (NtfsSetReparsePoint.c)
 *     NtfsMarkHandle @ 0x140257AC4 (NtfsMarkHandle.c)
 *     NtfsCorruptionHandling @ 0x140267060 (NtfsCorruptionHandling.c)
 *     NtfsCommonPnp @ 0x140268914 (NtfsCommonPnp.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BBA8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     TxfShutdownRm @ 0x140274368 (TxfShutdownRm.c)
 *     NtfsGetRetrievalPointerBase @ 0x140276964 (NtfsGetRetrievalPointerBase.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x140277510 (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x14027768C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsQueryPersistentVolumeState @ 0x140278738 (NtfsQueryPersistentVolumeState.c)
 *     NtfsOplockPrePostIrp @ 0x140279280 (NtfsOplockPrePostIrp.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B9F8 (NtfsTelemetryVolumeInfo.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x14027E03C (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     TxfRedoUndoFileRename @ 0x14027E198 (TxfRedoUndoFileRename.c)
 *     NtfsCreateUsnJournal @ 0x140283D14 (NtfsCreateUsnJournal.c)
 *     TxfRedoCreateNewFile @ 0x14028EBCC (TxfRedoCreateNewFile.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     TxfScavengeTxfIds @ 0x140295F4C (TxfScavengeTxfIds.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402969B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsFindFilesOwnedBySid @ 0x140297CD8 (NtfsFindFilesOwnedBySid.c)
 *     NtfsLockVolume @ 0x140299594 (NtfsLockVolume.c)
 *     NtfsScrubData @ 0x14029B368 (NtfsScrubData.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 *     NtfsMarkVolumeDirty @ 0x1402A1188 (NtfsMarkVolumeDirty.c)
 *     NtfsSetPersistentVolumeState @ 0x1402A2B94 (NtfsSetPersistentVolumeState.c)
 *     NtfsGetBootAreaInfo @ 0x1402A55D8 (NtfsGetBootAreaInfo.c)
 *     NtfsSetShortNameBehavior @ 0x1402A82C8 (NtfsSetShortNameBehavior.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1402A86B0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsLookupStreamFromCluster @ 0x1402AC858 (NtfsLookupStreamFromCluster.c)
 * Callees:
 *     McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qtqzr25_EtwWriteTransfer @ 0x14004E990 (McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qtqzr25_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsReleaseVcb(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v2; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v6; // rcx
  ULONGLONG v7; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // r8
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // zf
  struct _KPROCESS *ThreadProcess; // rdi
  __int64 v21; // rdx
  int v22; // eax
  _BYTE v23[4]; // [rsp+F0h] [rbp-88h] BYREF
  int v24; // [rsp+F4h] [rbp-84h]
  int v25; // [rsp+F8h] [rbp-80h]
  const CHAR *ProcessImageFileName; // [rsp+100h] [rbp-78h]
  HANDLE ProcessId; // [rsp+108h] [rbp-70h]
  _UNICODE_STRING UnicodeString; // [rsp+110h] [rbp-68h] BYREF
  __int64 v29; // [rsp+120h] [rbp-58h]
  __int64 v30; // [rsp+128h] [rbp-50h]
  __int64 v31; // [rsp+130h] [rbp-48h]
  int v32; // [rsp+188h] [rbp+10h]

  v32 = a2;
  v2 = (struct _ERESOURCE *)(a2 + 2160);
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2160)) && ExIsResourceAcquiredSharedLite(v2) == 1 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v6 = *(_QWORD *)(a2 + 2272);
    ++*(_DWORD *)(a2 + 2280);
    v7 = UnbiasedInterruptTime;
    v8 = *(_QWORD *)(a2 + 2288);
    v9 = v7 - v6;
    v30 = v9;
    v31 = v6 - *(_QWORD *)(a2 + 2264);
    v10 = v31;
    *(_QWORD *)(a2 + 2264) = 0LL;
    if ( v8 <= v10 )
      v8 = v10;
    *(_QWORD *)(a2 + 2272) = 0LL;
    *(_QWORD *)(a2 + 2296) += v10;
    v11 = v9 + v10;
    *(_QWORD *)(a2 + 2288) = v8;
    v12 = *(_QWORD *)(a2 + 2304);
    v29 = v9 + v10;
    if ( v12 <= v9 )
      v12 = v9;
    *(_QWORD *)(a2 + 2312) += v9;
    *(_QWORD *)(a2 + 2304) = v12;
    v13 = *(_QWORD *)(a2 + 2320);
    if ( v13 <= v11 )
      v13 = v9 + v10;
    *(_QWORD *)(a2 + 2320) = v13;
    if ( v11 > 300000000 )
    {
      v14 = *(_DWORD *)(a2 + 4) & 0xC00;
      v23[0] = 0;
      v24 = 0;
      ProcessId = 0LL;
      ProcessImageFileName = byte_140066888;
      UnicodeString = 0LL;
      if ( v14 == 2048
        || (v17 = *(_QWORD *)(a2 + 248)) == 0
        || (v18 = *(_QWORD *)(v17 + 16)) == 0
        || (v19 = (*(_DWORD *)(v18 + 48) & 0x100) == 0, v25 = 1, v19) )
      {
        v25 = 0;
      }
      LOBYTE(v9) = 1;
      NtfsRepairGetVolumeId(0, a2, v9, (unsigned int)&UnicodeString, (__int64)v23);
      v15 = *(_QWORD *)(a1 + 104);
      if ( v15 )
      {
        v21 = *(_QWORD *)(v15 + 184);
        switch ( *(_BYTE *)v21 )
        {
          case 5:
          case 6:
          case 0xA:
          case 0xB:
            v22 = *(_DWORD *)(v21 + 16);
            goto LABEL_29;
          case 0xD:
          case 0xE:
            v22 = *(_DWORD *)(v21 + 24);
LABEL_29:
            v24 = v22;
            break;
          default:
            break;
        }
        CurrentThread = *(struct _KTHREAD **)(v15 + 152);
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
      }
      if ( CurrentThread )
      {
        ThreadProcess = PsGetThreadProcess(CurrentThread);
        ProcessId = PsGetProcessId(ThreadProcess);
        ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(ThreadProcess);
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
        McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qtqzr25_EtwWriteTransfer(
          UnicodeString.Length >> 1,
          v31 / 10000,
          v30 / 10000,
          v32 + 7824,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          v25);
      if ( v23[0] )
        RtlFreeUnicodeString(&UnicodeString);
    }
  }
  ExReleaseResourceLite(v2);
}
