/*
 * XREFs of NtfsReleaseVcb
 * Callers:
 *     NtfsAcquireExclusiveVcbMounted
 *     NtfsAcquireSharedVcbMounted
 *     NtfsBuildNormalizedName2
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCleanLogFileMetadata
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCleanupOplockPrePostIrp
 *     NtfsCleanUsnJournalMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonDeviceControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonPnp
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryQuota
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonSetInformation
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsConsolidateAllFileRecords
 *     NtfsCorruptionHandling
 *     NtfsCorruptionWorker
 *     NtfsCreateUsnJournal
 *     NtfsDefragFileInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDiskSpaceUsageWorker
 *     NtfsDismountVolume
 *     NtfsEncryptDecryptOnline
 *     NtfsEventLogCorruption
 *     NtfsFillVcbVolumeGuid
 *     NtfsFindFilesOwnedBySid
 *     NtfsFlushAllTrimHintsSynchronous
 *     NtfsFlushLsnStreamsOnLogTooFull
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushVolume
 *     NtfsForEachVcb
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetBootAreaInfo
 *     NtfsGetMftRecord
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsInitiateRepair
 *     NtfsIsVolumeMounted
 *     NtfsIterateMft
 *     NtfsLockVolume
 *     NtfsLockVolumeInternal
 *     NtfsLookupStreamFromCluster
 *     NtfsMarkHandle
 *     NtfsMarkUserLimit
 *     NtfsMarkVolumeDirty
 *     NtfsNotifyChangeDirectory
 *     NtfsOplockPrePostIrp
 *     NtfsPerformHotFix
 *     NtfsPostRestartUsnJournal
 *     NtfsPrefetchFile
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryUsnJournal
 *     NtfsQueryVolumeCorruptionState
 *     NtfsQueryVolumeNumaInfo
 *     NtfsReadUsnJournal
 *     NtfsRearrangeFile
 *     NtfsReleaseAllFiles
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsRepairQuotaIndex
 *     NtfsRestartUsnJournalPriv
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScanBitmapEventWorker
 *     NtfsScanEntireBitmap
 *     NtfsScrubData
 *     NtfsSendSdsCompactionEvent
 *     NtfsSendTPMapBitNotSetEvent
 *     NtfsSetEncryption
 *     NtfsSetPersistentVolumeState
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetShortNameBehavior
 *     NtfsShuffleFile
 *     NtfsShutdownVolume
 *     NtfsTelemetryVolumeInfo
 *     NtfsTrimUsnJournal
 *     NtfsUnlockVolumeInternal
 *     NtfsUpdateCorruptionHandlingVolumeSetting
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateSmartTrimState
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyOwnerIndex
 *     NtfsVerifyVolumeRequest
 *     NtfsVolumeDasdIo
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare
 *     NtfsWaitForRepair
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoModifySecurityWork
 *     TxfDoSetShortNameWork
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlTransactionActive
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfMakeRmLive
 *     TxfOpenNamedAttribute
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoMoveAttr
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfResetRm
 *     TxfScavengeTxfIds
 *     TxfShutdownRm
 *     TxfShutdownVolume
 *     TxfShutdownVolumeNoRaise
 *     TxfStartRm
 *     TxfTransCleanupTxfWriterInformation
 *     TxfUndoAddTxfFileId
 *     TxfUndoMoveAttr
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qtqzr25_EtwWriteTransfer
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsReleaseVcb(__int64 a1, __int64 a2)
{
  _ERESOURCE *v2; // rbx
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
  _KTHREAD *CurrentThread; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // zf
  _KPROCESS *ThreadProcess; // rdi
  __int64 v21; // rdx
  int v22; // eax
  int v23; // r13d
  int v24; // [rsp+38h] [rbp-140h]
  int v25; // [rsp+68h] [rbp-110h]
  _BYTE v26[4]; // [rsp+F0h] [rbp-88h] BYREF
  int v27; // [rsp+F4h] [rbp-84h]
  int v28; // [rsp+F8h] [rbp-80h]
  const char *ProcessImageFileName; // [rsp+100h] [rbp-78h]
  HANDLE ProcessId; // [rsp+108h] [rbp-70h]
  UNICODE_STRING UnicodeString; // [rsp+110h] [rbp-68h] BYREF
  __int64 v32; // [rsp+120h] [rbp-58h]
  __int64 v33; // [rsp+128h] [rbp-50h]
  __int64 v34; // [rsp+130h] [rbp-48h]
  char v36; // [rsp+190h] [rbp+18h]
  char v37; // [rsp+198h] [rbp+20h]

  v2 = (_ERESOURCE *)(a2 + 2160);
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2160)) && ExIsResourceAcquiredSharedLite(v2) == 1 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v6 = *(_QWORD *)(a2 + 2272);
    ++*(_DWORD *)(a2 + 2280);
    v7 = UnbiasedInterruptTime;
    v8 = *(_QWORD *)(a2 + 2288);
    v9 = v7 - v6;
    v33 = v9;
    v34 = v6 - *(_QWORD *)(a2 + 2264);
    v10 = v34;
    *(_QWORD *)(a2 + 2264) = 0LL;
    if ( v8 <= v10 )
    {
      v8 = v10;
    }
    *(_QWORD *)(a2 + 2272) = 0LL;
    *(_QWORD *)(a2 + 2296) += v10;
    v11 = v9 + v10;
    *(_QWORD *)(a2 + 2288) = v8;
    v12 = *(_QWORD *)(a2 + 2304);
    v32 = v9 + v10;
    if ( v12 <= v9 )
    {
      v12 = v9;
    }
    *(_QWORD *)(a2 + 2312) += v9;
    *(_QWORD *)(a2 + 2304) = v12;
    v13 = *(_QWORD *)(a2 + 2320);
    if ( v13 <= v11 )
    {
      v13 = v9 + v10;
    }
    *(_QWORD *)(a2 + 2320) = v13;
    if ( v11 > 300000000 )
    {
      v14 = *(_DWORD *)(a2 + 4) & 0xC00;
      v26[0] = 0;
      v37 = -1;
      v36 = -1;
      v27 = 0;
      ProcessId = 0LL;
      ProcessImageFileName = byte_140066888;
      UnicodeString = 0LL;
      if ( v14 == 2048
        || (v17 = *(_QWORD *)(a2 + 248)) == 0
        || (v18 = *(_QWORD *)(v17 + 16)) == 0
        || (v19 = (*(_DWORD *)(v18 + 48) & 0x100) == 0, v28 = 1, v19) )
      {
        v28 = 0;
      }
      NtfsRepairGetVolumeId(0LL, a2, 1, (__int64)&UnicodeString, v26);
      v15 = *(_QWORD *)(a1 + 104);
      if ( v15 )
      {
        v21 = *(_QWORD *)(v15 + 184);
        v36 = *(_BYTE *)(v21 + 1);
        v37 = *(_BYTE *)v21;
        switch ( *(_BYTE *)v21 )
        {
          case 5:
          case 6:
          case 0xA:
          case 0xB:
            v22 = *(_DWORD *)(v21 + 16);
            goto LABEL_28;
          case 0xD:
          case 0xE:
            v22 = *(_DWORD *)(v21 + 24);
LABEL_28:
            v27 = v22;
            break;
          default:
            break;
        }
        CurrentThread = *(_KTHREAD **)(v15 + 152);
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
      }
      if ( CurrentThread )
      {
        ThreadProcess = PsGetThreadProcess(CurrentThread);
        ProcessId = PsGetProcessId(ThreadProcess);
        ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)ThreadProcess);
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
      {
        v23 = *(_DWORD *)(a2 + 6660);
        if ( (unsigned int)(v23 - 1) > 0x13 )
        {
          LOBYTE(v23) = 0;
        }
        McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qtqzr25_EtwWriteTransfer(
          UnicodeString.Length >> 1,
          v34 / 10000,
          v33 / 10000,
          a2 + 7824,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          v28,
          v24,
          (char)ProcessId,
          ProcessImageFileName,
          v37,
          v36,
          v27,
          v25,
          v34 / 10000,
          v33 / 10000,
          v32 / 10000,
          a2 + 7808,
          *(unsigned __int16 *)(a2 + 6664) >> 1,
          *(_QWORD *)(a2 + 6672),
          *(unsigned __int16 *)(a2 + 6680) >> 1,
          *(_QWORD *)(a2 + 6688),
          *(unsigned __int16 *)(a2 + 6696) >> 1,
          *(_QWORD *)(a2 + 6704),
          *(unsigned __int16 *)(a2 + 6712) >> 1,
          *(_QWORD *)(a2 + 6720),
          v23,
          (*(_DWORD *)(a2 + 28) & 4) != 0,
          *(unsigned __int16 *)(a2 + 6728) >> 1,
          *(_QWORD *)(a2 + 6736));
      }
      if ( v26[0] )
      {
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
  }
  ExReleaseResourceLite(v2);
}
