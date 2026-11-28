/*
 * XREFs of NtfsAcquirePagingResourceExclusive @ 0x1401CBB40
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x14001F880 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsAcquireScbForReadAhead @ 0x14002CF40 (NtfsAcquireScbForReadAhead.c)
 *     NtfsAcquireFileForCcFlush @ 0x14002CFD0 (NtfsAcquireFileForCcFlush.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x140053CB4 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBypassIoStreamPause @ 0x1400C50C8 (NtfsBypassIoStreamPause.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFsctlCreateMiniversion @ 0x140107140 (TxfFsctlCreateMiniversion.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x14011665C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x14011761C (TxfRedoCreateAttr.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401519C0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsSetObjectIdInternal @ 0x1401617BC (NtfsSetObjectIdInternal.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsQueryAllocatedRanges @ 0x1401C998C (NtfsQueryAllocatedRanges.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1401CA4EC (NtfsAcquireScbForLazyWrite.c)
 *     NtfsCopyWriteA @ 0x1401CA980 (NtfsCopyWriteA.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBECC (NtfsFlushStreamThroughCache.c)
 *     TxfGetBackupFcb @ 0x1401DCB10 (TxfGetBackupFcb.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1F20 (TxfUndoCreateAttr.c)
 *     NtfsTrimUsnJournal @ 0x140206B88 (NtfsTrimUsnJournal.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     TxfSynchronize @ 0x14021E9BC (TxfSynchronize.c)
 *     NtfsSetCompression @ 0x14021ECA4 (NtfsSetCompression.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsAcquireAllFiles @ 0x14022AA10 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x14022ADEC (NtfsAcquireSystemFile.c)
 *     NtfsSetPurgeFailureMode @ 0x140232800 (NtfsSetPurgeFailureMode.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsCompleteMdl @ 0x140246918 (NtfsCompleteMdl.c)
 *     NtfsFileLevelTrim @ 0x14024F8C0 (NtfsFileLevelTrim.c)
 *     NtfsMarkHandle @ 0x140257AC4 (NtfsMarkHandle.c)
 *     NtfsSetSparse @ 0x14025BAF4 (NtfsSetSparse.c)
 *     NtfsEncryptionFsctl @ 0x140266858 (NtfsEncryptionFsctl.c)
 *     NtfsOffloadRead @ 0x14026CE14 (NtfsOffloadRead.c)
 *     TxfReadVersion @ 0x14026F6C0 (TxfReadVersion.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402969B8 (NtfsUsnTrackModifiedRanges.c)
 *     TxfTransSetAttrSizes @ 0x1402A1420 (TxfTransSetAttrSizes.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  __int64 v3; // rdi
  BOOLEAN v4; // bl
  BOOLEAN result; // al

  v3 = 0LL;
  v4 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    v3 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)(a2 + 184);
  }
  while ( (*(_DWORD *)(v3 + 16) & 0x200) == 0
       || a1
       && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
       || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 96) + 2160LL)) )
  {
    if ( v4 )
      return v4;
LABEL_5:
    result = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 112), a3);
    v4 = result;
    if ( !result )
      return result;
  }
  if ( v4 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
    v4 = 0;
  }
  if ( a3 )
  {
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 96) + 1432LL), Executive, 0, 0, 0LL);
    goto LABEL_5;
  }
  return v4;
}
