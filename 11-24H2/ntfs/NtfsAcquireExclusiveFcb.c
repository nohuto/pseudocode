/*
 * XREFs of NtfsAcquireExclusiveFcb @ 0x140017560
 * Callers:
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1400354B8 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D88 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsZeroDaxRange @ 0x1400C5DA4 (NtfsZeroDaxRange.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1400C7F34 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C8274 (NtfsCorruptLogPutRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1400CABD8 (NtfsBuildNormalizedName2.c)
 *     NtfsCompleteLargeAllocation @ 0x1400CD4B4 (NtfsCompleteLargeAllocation.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsRepairCopiesInternal @ 0x1400DD760 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DE438 (NtfsScrubDataInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfFsctlCreateSecondaryRm @ 0x140107868 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 *     TxfFsctlTransactionActive @ 0x14010B4AC (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x14010B67C (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x14010C794 (TxfOpenNamedAttribute.c)
 *     TxfUndoAddTxfFileId @ 0x14010C9F8 (TxfUndoAddTxfFileId.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x14011665C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x140116884 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x14011761C (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x14011EEAC (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x140124FA4 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x14014E404 (NtOfsMarkFileModified.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401519C0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushUserStream @ 0x140154170 (NtfsFlushUserStream.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsDeleteObjectIdInternal @ 0x14016139C (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1401617BC (NtfsSetObjectIdInternal.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x14016FA20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsDeleteVcb @ 0x14017E220 (NtfsDeleteVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x140189E64 (NtfsCloseCorruptLog.c)
 *     NtOfsCloseIndexSafe @ 0x140189FB8 (NtOfsCloseIndexSafe.c)
 *     NtfsCommonClose @ 0x14018B580 (NtfsCommonClose.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B9FC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfDeleteFile @ 0x14019C988 (TxfDeleteFile.c)
 *     NtfsFlushLsnStreamsReal @ 0x14019F7A0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCommonSetInformation @ 0x1401A2370 (NtfsCommonSetInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 *     TxfInitializeRootDirScb @ 0x1401A9FBC (TxfInitializeRootDirScb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAF68 (TxfPrepareFileForTxfLogging.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1401B3980 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C94D0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2328 (NtfsRenameToPrivateDir.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D57C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsPurgeKernelEA @ 0x1401D705C (NtfsPurgeKernelEA.c)
 *     TxfGetBackupFcb @ 0x1401DCB10 (TxfGetBackupFcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1401E83E8 (TxfFreezeRmForSnapshot.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401ECDA0 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfIoCreateFile @ 0x1401EDCB8 (TxfIoCreateFile.c)
 *     TxfRedoAddTxfFileId @ 0x1401EF0F0 (TxfRedoAddTxfFileId.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1F20 (TxfUndoCreateAttr.c)
 *     NtfsFastLock @ 0x1401F43F0 (NtfsFastLock.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA4BC (TxfTransMgrCheckpoint.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1402058FC (TxfTransCleanupTxfWriterInformation.c)
 *     TxfCreateAndAcquireFcb @ 0x14020629C (TxfCreateAndAcquireFcb.c)
 *     NtfsTrimUsnJournal @ 0x140206B88 (NtfsTrimUsnJournal.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x14020E740 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsSetCompression @ 0x14021ECA4 (NtfsSetCompression.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparsePointIndex @ 0x140227078 (NtfsInitializeReparsePointIndex.c)
 *     NtOfsCreateIndex @ 0x140227110 (NtOfsCreateIndex.c)
 *     NtfsInitializeObjectIdIndex @ 0x140227F84 (NtfsInitializeObjectIdIndex.c)
 *     NtfsAcquireAllFiles @ 0x14022AA10 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x14022ADEC (NtfsAcquireSystemFile.c)
 *     TxfShutdownVolume @ 0x14023E194 (TxfShutdownVolume.c)
 *     NtfsOplockRequest @ 0x14023F0D0 (NtfsOplockRequest.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x140244460 (NtfsGetRetrievalPointers.c)
 *     NtfsChangeStorageReserveId @ 0x14024DB48 (NtfsChangeStorageReserveId.c)
 *     NtfsCommonLockControl @ 0x140252998 (NtfsCommonLockControl.c)
 *     TxfCleanTxfDir @ 0x14025FF68 (TxfCleanTxfDir.c)
 *     TxfBuildNameWalkUpFunction @ 0x140269B70 (TxfBuildNameWalkUpFunction.c)
 *     NtfsAcquireParentForSystemFile @ 0x14026B9F0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BBA8 (NtfsGetAllocatedClustersCount.c)
 *     TxfShutdownRm @ 0x140274368 (TxfShutdownRm.c)
 *     NtfsInitializeStorageReserve @ 0x14027559C (NtfsInitializeStorageReserve.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x140280C10 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     TxfRedoCreateNewFile @ 0x14028EBCC (TxfRedoCreateNewFile.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402969B8 (NtfsUsnTrackModifiedRanges.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 *     TxfTransSetAttrSizes @ 0x1402A1420 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 */

char __fastcall NtfsAcquireExclusiveFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v7; // r14d
  int v8; // r13d
  BOOLEAN v9; // r12
  __int64 v10; // rcx
  BOOLEAN v11; // al
  bool v12; // zf
  _QWORD *v13; // rdx
  _DWORD *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // r8
  __int64 v18; // r8
  char v19; // al
  struct _ERESOURCE *v20; // rcx
  unsigned int v21; // ebx
  __int64 v22; // rsi
  __int64 v23; // rsi
  __int64 v24; // rax

  v7 = 1;
  v8 = 0;
  if ( (a4 & 2) == 0 )
  {
    if ( (a4 & 4) != 0 )
    {
      v9 = 1;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    {
      v9 = 1;
      goto LABEL_6;
    }
  }
  v9 = 0;
  if ( (a4 & 0x40) != 0 )
    v7 = 10;
LABEL_6:
  while ( 1 )
  {
    v10 = *(_WORD *)a2 == 1794 ? a2 : *(_QWORD *)(a2 + 184);
    v11 = ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 104) + 64LL), v9);
    v12 = v11 == 0;
    if ( v11 )
      break;
    if ( ++v8 >= v7 )
    {
      v12 = 1;
      break;
    }
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
  }
  if ( v12 )
  {
    if ( (a4 & 2) != 0 )
      return 0;
    v21 = -1073741608;
LABEL_44:
    if ( NtfsStatusDebugFlags && v21 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v21, 0x1D08AFu);
    NtfsRaiseStatusInternal(a1, v21, 0, 0, 1902767LL);
    __debugbreak();
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 512) & 0x40) != 0) )
  {
    v19 = *(_BYTE *)(a1 + 28);
    if ( (v19 & 0xED) != 0 || v19 == 16 )
    {
      if ( *(_WORD *)a2 == 1794 )
        v20 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      else
        v20 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v20);
      v21 = -1073741533;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1D08A8u);
      goto LABEL_44;
    }
  }
  v13 = (_QWORD *)(a2 + 80);
  v14 = (_DWORD *)(a2 + 4);
  if ( !*(_QWORD *)(a2 + 80) )
  {
    if ( (*v14 & 0x100) != 0 && (!a3 || (*(_DWORD *)(a3 + 512) & 0x10000) == 0) )
    {
      v18 = *(_QWORD *)(a2 + 96);
      if ( (*(_DWORD *)(v18 + 4) & 0x10000001) == 0x10000001
        && (*(_QWORD *)(*(_QWORD *)(v18 + 72) + 184LL) == a2 || *(_QWORD *)(*(_QWORD *)(v18 + 48) + 184LL) == a2)
        && (a4 & 8) == 0 )
      {
        goto LABEL_36;
      }
    }
    v15 = (_QWORD *)(a1 + 144);
    v16 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v16 + 8) != a1 + 144 )
      __fastfail(3u);
    *v13 = v16;
    *(_QWORD *)(a2 + 88) = v15;
    *(_QWORD *)(v16 + 8) = v13;
    *v15 = v13;
  }
  ++*(_WORD *)(a2 + 32);
LABEL_36:
  if ( *(int *)(a2 + 176) < 0 )
    *(_DWORD *)(a1 + 428) |= 0x8000u;
  if ( (*v14 & 0x20000) != 0 )
  {
    v22 = 0LL;
    while ( 1 )
    {
      if ( v22 )
      {
        v23 = *(_QWORD *)(v22 + 168);
        v24 = a2 + 64;
      }
      else
      {
        v24 = a2 + 64;
        v23 = *(_QWORD *)(a2 + 64);
      }
      if ( v23 == v24 )
        break;
      v22 = v23 - 168;
      if ( !v22 )
        break;
      if ( (*(_DWORD *)(v22 + 200) & 0x10000) != 0 )
        NtfsPreloadAllocationInternal(a1, v22, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    }
  }
  return 1;
}
