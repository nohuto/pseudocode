/*
 * XREFs of NtfsCleanupIrpContext @ 0x140008F10
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140002C30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsPrePostIrpInternal @ 0x1400087E0 (NtfsPrePostIrpInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncCachedReadRequest @ 0x14000D1A0 (NtfsAsyncCachedReadRequest.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     NtfsPrePostIrp @ 0x14000D920 (NtfsPrePostIrp.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x14002B770 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     TxfThawRmsWorker @ 0x140053F30 (TxfThawRmsWorker.c)
 *     NtfsSpotVerifyExpiry @ 0x1400CCEF0 (NtfsSpotVerifyExpiry.c)
 *     NtfsEvalSmartTrimState @ 0x1400CDBE0 (NtfsEvalSmartTrimState.c)
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAllByKey @ 0x1400E2E50 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1400E4340 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyAccessCheck @ 0x1400EF7A4 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x140102C70 (TxfAsynchronousRmShutdown.c)
 *     TxfCreateNewRMGuid @ 0x140106DAC (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 *     TxfClearDir @ 0x14010D1EC (TxfClearDir.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     TxfTransMgrRebuildIsolation @ 0x14010F450 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x14011C500 (TxfRollbackToSavepoint.c)
 *     TxfTransSwitchLoggingMode @ 0x14011CEF0 (TxfTransSwitchLoggingMode.c)
 *     NtfsRestartUsnJournalWorker @ 0x140122B80 (NtfsRestartUsnJournalWorker.c)
 *     NtfsCopyReadA @ 0x14016E8E0 (NtfsCopyReadA.c)
 *     NtfsMdlReadA @ 0x1401701F0 (NtfsMdlReadA.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DFC0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsFlushLsnStreamsWorker @ 0x14019E600 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsCheckpointAllVolumes @ 0x14019E840 (NtfsCheckpointAllVolumes.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1401BDF90 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsCopyWriteA @ 0x1401CA980 (NtfsCopyWriteA.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB560 (NtfsGetPurgeKernelEAState.c)
 *     TxfDeleteLinks @ 0x1401ED2D0 (TxfDeleteLinks.c)
 *     TxfIoCreateFile @ 0x1401EDCB8 (TxfIoCreateFile.c)
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 *     NtfsFastUnlockAll @ 0x1401F3E00 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockSingle @ 0x1401F4070 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1401F43F0 (NtfsFastLock.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA4BC (TxfTransMgrCheckpoint.c)
 *     TxfThawRmForSnapshot @ 0x1401FAF08 (TxfThawRmForSnapshot.c)
 *     NtfsFastQueryBasicInfo @ 0x1401FBB20 (NtfsFastQueryBasicInfo.c)
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402162D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x14021DA20 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     TxfInitializeTxfSystemDirectory @ 0x140224A94 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x14022B150 (NtfsCheckpointForLogFileFullCallout.c)
 *     TxfFlushToLsn @ 0x140231368 (TxfFlushToLsn.c)
 *     TxfShutdownVolume @ 0x14023E194 (TxfShutdownVolume.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246F20 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsVolumeDasdIo @ 0x14024F3FC (NtfsVolumeDasdIo.c)
 *     TxfRollforwardRedo @ 0x140262924 (TxfRollforwardRedo.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 *     NtfsOplockPrePostIrp @ 0x140279280 (NtfsOplockPrePostIrp.c)
 *     NtfsPrepareMdlWriteA @ 0x1402794E0 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckUsnTimeOut @ 0x14027AEE0 (NtfsCheckUsnTimeOut.c)
 *     TxfRedoUndoFileRename @ 0x14027E198 (TxfRedoUndoFileRename.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140280340 (NtfsEdpKeysStateWnfCallback.c)
 *     TxfProcessDeferredAbortQueue @ 0x140282E18 (TxfProcessDeferredAbortQueue.c)
 *     TxfCriticalRmWorkItem @ 0x140283160 (TxfCriticalRmWorkItem.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14028486C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsSpecialDispatch @ 0x1402865C0 (NtfsSpecialDispatch.c)
 *     TxfScavengeTxfIds @ 0x140295F4C (TxfScavengeTxfIds.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F96C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x140042DAC (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x140042E64 (NtfsRepairIsTopLevelRequest.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsUninitializeFrsConsolidationContext @ 0x1400C1B28 (NtfsUninitializeFrsConsolidationContext.c)
 *     NtfsUninitializeCleanVolumeMetadataContext @ 0x1400E0D4C (NtfsUninitializeCleanVolumeMetadataContext.c)
 *     NtfsReleaseDelayedAllocation @ 0x140174350 (NtfsReleaseDelayedAllocation.c)
 *     NtfsProcessAttachedCorruptions @ 0x14019F5E8 (NtfsProcessAttachedCorruptions.c)
 *     NtfsUpdateScbSnapshots @ 0x1401F3CD0 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x140205080 (NtfsDeallocateRecordsComplete.c)
 *     NtfsReleaseQuotaControl @ 0x140262010 (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsCleanupIrpContext(__int64 a1, int a2)
{
  _QWORD *v2; // r13
  int i; // eax
  unsigned int v5; // eax
  void *v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdi
  __int64 *v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 **v14; // r15
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 *v17; // rdi
  __int64 **v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // rsi
  _QWORD *v21; // r14
  _QWORD *v22; // rbp
  _QWORD *m; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx
  _QWORD *v28; // rdi
  _QWORD *v29; // rbp
  _QWORD *v30; // rsi
  _QWORD *n; // rcx
  _DWORD *v32; // rcx
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  int v35; // ecx
  int v36; // eax
  void *v37; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v38; // rcx
  char v39; // di
  __int64 v40; // rcx
  __int128 *v41; // rax
  __int64 v42; // rsi
  KIRQL v43; // cl
  _QWORD *v44; // r8
  __int64 v45; // rcx
  PIRP TopLevelIrp; // rax
  bool v47; // zf
  _IRP *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  char v51; // di
  __int64 v52; // rdx
  __int128 *v53; // rax
  __int64 v54; // rsi
  KIRQL v55; // cl
  _QWORD *v56; // r8
  __int64 v57; // rcx
  _QWORD *ii; // rcx
  _QWORD *v59; // rdi
  int v60; // esi
  __int64 v61; // rcx
  void *v62; // rcx
  int v63; // eax
  unsigned int v64; // ecx
  unsigned int v65; // eax
  __int64 v66; // rsi
  _QWORD *v67; // rdi
  __int64 v68; // r8
  __int64 v69; // rax
  __int64 v70; // rcx
  struct _ERESOURCE *v71; // rcx
  struct _ERESOURCE *v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // r12
  _QWORD *v75; // rcx
  _QWORD *v76; // rbp
  _QWORD *v77; // r15
  _QWORD *v78; // r14
  _QWORD *j; // rax
  __int64 v80; // rcx
  __int64 v81; // rdx
  _QWORD *v82; // rcx
  _QWORD *v83; // r14
  _QWORD *v84; // rax
  _QWORD *v85; // rsi
  _QWORD *v86; // rbp
  _QWORD *k; // rax
  __int64 v88; // rcx
  __int64 v89; // rdx
  _QWORD *v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rcx
  void *v93; // rcx
  __int64 v94; // rdx
  __int128 v95; // xmm0
  __int64 v96; // rdx
  __int128 v97; // xmm0
  __int64 v98; // rcx
  volatile signed __int32 *v99; // rcx
  _BYTE v100[4]; // [rsp+30h] [rbp-58h] BYREF
  int v101; // [rsp+34h] [rbp-54h]
  _BYTE v102[24]; // [rsp+38h] [rbp-50h] BYREF

  v101 = a2;
  v2 = (_QWORD *)(a1 + 160);
  do
  {
    v100[0] = 0;
    if ( (_QWORD *)*v2 != v2 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete(a1);
    }
    if ( *(_QWORD *)(a1 + 512) >= 2uLL )
      *(_QWORD *)(a1 + 512) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
    if ( *(_QWORD *)(a1 + 184) )
    {
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 184));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL));
      ExFreeToLookasideListEx(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 184));
      *(_QWORD *)(a1 + 184) = 0LL;
    }
    for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
    {
      v5 = i - 1;
      *(_DWORD *)(a1 + 288) = v5;
      v6 = *(void **)(a1 + 16 * (v5 + 19LL));
      if ( v6 )
      {
        CcUnpinData(v6);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    v7 = *(_QWORD *)(a1 + 96);
    if ( v7 && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v7 + 10688));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v8 = *(unsigned __int16 *)(a1 + 30);
    if ( !(_WORD)v8 )
      goto LABEL_16;
    v59 = *(_QWORD **)(a1 + 32);
    if ( v8 != 1 )
    {
      v60 = *(unsigned __int16 *)(a1 + 30);
      while ( 1 )
      {
        v61 = *v59;
        if ( *v59 )
        {
          if ( *(_WORD *)v61 != 1805 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v61 + 104) + 64LL)) )
              goto LABEL_162;
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v59 + 104LL) + 64LL)) != 1 )
              goto LABEL_162;
            v74 = *v59;
            v75 = *(_QWORD **)(a1 + 272);
            if ( v75 == (_QWORD *)(a1 + 272) )
              goto LABEL_162;
            v76 = 0LL;
            while ( v75 != (_QWORD *)(a1 + 272) )
            {
              if ( *((_WORD *)v75 - 4) == 1831 )
              {
                v76 = v75 - 1;
                break;
              }
              v75 = (_QWORD *)*v75;
            }
            if ( !v76 )
            {
LABEL_162:
              v70 = *v59;
              if ( *(_WORD *)*v59 == 1794 )
                v71 = (struct _ERESOURCE *)(*(_QWORD *)(v70 + 104) + 64LL);
              else
                v71 = *(struct _ERESOURCE **)(v70 + 8);
              ExReleaseResourceLite(v71);
              *v59 = 0LL;
              goto LABEL_138;
            }
            v77 = (_QWORD *)(a1 + 272);
            while ( 2 )
            {
              v78 = 0LL;
              if ( (_QWORD *)*v77 != v77 )
              {
                for ( j = (_QWORD *)v76[1]; j != v77; j = (_QWORD *)*j )
                {
                  if ( *((_WORD *)j - 4) == 1831 )
                  {
                    v78 = j - 1;
                    break;
                  }
                }
              }
              v80 = v76[10];
              if ( v80 )
              {
                if ( !v74 || *(_QWORD *)(v80 + 184) == v74 )
                {
                  if ( (*(_DWORD *)(v80 + 200) & 0x2000) != 0 || (*(_DWORD *)(v80 + 512) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v80 + 256) == 256 && (*(_DWORD *)(v80 + 512) & 0x40) != 0 )
                      *(_DWORD *)(v80 + 256) = 0;
                    v94 = v76[10];
                    if ( (*(_DWORD *)(v94 + 200) & 0x2000) != 0 || (*(_DWORD *)(v94 + 512) & 0x4000) != 0 )
                    {
                      ClearFlagInterlocked(v94 + 200, 0x2000LL);
                      *(_DWORD *)(v76[10] + 512LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v76[10] + 120LL, v76[10] + 160LL);
                  *(_QWORD *)(v76[10] + 496LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v76[10] + 120LL, v76[10] + 160LL);
                  goto LABEL_200;
                }
              }
              else
              {
LABEL_200:
                v81 = v76[1];
                if ( *(_QWORD **)(v81 + 8) != v76 + 1 )
                  goto LABEL_141;
                v82 = (_QWORD *)v76[2];
                if ( (_QWORD *)*v82 != v76 + 1 )
                  goto LABEL_141;
                *v82 = v81;
                *(_QWORD *)(v81 + 8) = v82;
                if ( v76 != (_QWORD *)(a1 + 544) )
                  ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v76);
              }
              v76 = v78;
              if ( !v78 )
                goto LABEL_162;
              continue;
            }
          }
          NtfsReleaseQuotaControl(a1, *v59);
          *v59 = 0LL;
        }
LABEL_138:
        ++v59;
        if ( !--v60 )
        {
          v62 = *(void **)(a1 + 32);
          if ( *(_BYTE *)(a1 + 28) == 18 )
          {
            memset(v62, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
          }
          else
          {
            ExFreePoolWithTag(v62, 0);
            *(_QWORD *)(a1 + 32) = 0LL;
            *(_WORD *)(a1 + 30) = 0;
          }
          goto LABEL_16;
        }
      }
    }
    if ( !v59 )
      goto LABEL_172;
    if ( *(_WORD *)v59 != 1805 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v59[13] + 64LL)) )
        goto LABEL_169;
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v59[13] + 64LL)) != 1 )
        goto LABEL_169;
      v83 = (_QWORD *)(a1 + 272);
      v84 = *(_QWORD **)(a1 + 272);
      if ( v84 == (_QWORD *)(a1 + 272) )
        goto LABEL_169;
      v85 = 0LL;
      while ( v84 != v83 )
      {
        if ( *((_WORD *)v84 - 4) == 1831 )
        {
          v85 = v84 - 1;
          break;
        }
        v84 = (_QWORD *)*v84;
      }
      if ( !v85 )
      {
LABEL_169:
        if ( *(_WORD *)v59 == 1794 )
          v72 = (struct _ERESOURCE *)(v59[13] + 64LL);
        else
          v72 = (struct _ERESOURCE *)v59[1];
        ExReleaseResourceLite(v72);
LABEL_172:
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 30) = 0;
        goto LABEL_16;
      }
      while ( 2 )
      {
        v86 = 0LL;
        if ( (_QWORD *)*v83 != v83 )
        {
          for ( k = (_QWORD *)v85[1]; k != v83; k = (_QWORD *)*k )
          {
            if ( *((_WORD *)k - 4) == 1831 )
            {
              v86 = k - 1;
              break;
            }
          }
        }
        v88 = v85[10];
        if ( v88 )
        {
          if ( *(_QWORD **)(v88 + 184) == v59 )
          {
            if ( (*(_DWORD *)(v88 + 200) & 0x2000) != 0 || (*(_DWORD *)(v88 + 512) & 0x4040) != 0 )
            {
              if ( *(_DWORD *)(v88 + 256) == 256 && (*(_DWORD *)(v88 + 512) & 0x40) != 0 )
                *(_DWORD *)(v88 + 256) = 0;
              v96 = v85[10];
              if ( (*(_DWORD *)(v96 + 200) & 0x2000) != 0 || (*(_DWORD *)(v96 + 512) & 0x4000) != 0 )
              {
                ClearFlagInterlocked(v96 + 200, 0x2000LL);
                *(_DWORD *)(v85[10] + 512LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(v85[10] + 120LL, v85[10] + 160LL);
            *(_QWORD *)(v85[10] + 496LL) = 0LL;
            FsRtlReleaseHeaderMutex(v85[10] + 120LL, v85[10] + 160LL);
            goto LABEL_223;
          }
        }
        else
        {
LABEL_223:
          v89 = v85[1];
          if ( *(_QWORD **)(v89 + 8) != v85 + 1 )
            goto LABEL_141;
          v90 = (_QWORD *)v85[2];
          if ( (_QWORD *)*v90 != v85 + 1 )
            goto LABEL_141;
          *v90 = v89;
          *(_QWORD *)(v89 + 8) = v90;
          if ( v85 != (_QWORD *)(a1 + 544) )
            ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v85);
        }
        v85 = v86;
        if ( !v86 )
          goto LABEL_169;
        continue;
      }
    }
    NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 30) = 0;
LABEL_16:
    v9 = *(_QWORD *)(a1 + 56);
    v10 = (__int64 *)(a1 + 40);
    v11 = 2LL;
    do
    {
      v12 = *v10;
      if ( *v10 )
      {
        if ( *(_WORD *)v12 == 1794 )
          v13 = *v10;
        else
          v13 = *(_QWORD *)(v12 + 184);
        ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
        if ( *(_QWORD *)(a1 + 40) == v12 )
          *(_QWORD *)(a1 + 40) = 0LL;
        if ( *(_QWORD *)(a1 + 48) == v12 )
          *(_QWORD *)(a1 + 48) = 0LL;
      }
      ++v10;
      --v11;
    }
    while ( v11 );
    if ( v9 )
    {
      *(_QWORD *)(a1 + 56) = 0LL;
      FsRtlReleaseEofLock(v9 + 120, v9 + 160);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 72) )
    {
      NtfsReleaseRangeInternal(a1 + 64);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v14 = (__int64 **)(a1 + 144);
    while ( 1 )
    {
      v15 = *v14;
      if ( *v14 == (__int64 *)v14 )
        break;
      v16 = *v15;
      v17 = v15 - 10;
      if ( *v15 )
      {
        if ( *((_WORD *)v17 + 16) != 1 )
          goto LABEL_60;
        if ( !*(_DWORD *)(a1 + 24) )
        {
          if ( *(__int64 **)(v16 + 8) != v15 )
            goto LABEL_141;
          v18 = (__int64 **)v15[1];
          if ( *v18 != v15 )
            goto LABEL_141;
          *v18 = (__int64 *)v16;
          *(_QWORD *)(v16 + 8) = v18;
          *v15 = 0LL;
          v19 = *(_QWORD **)(a1 + 272);
          if ( v19 != (_QWORD *)(a1 + 272) )
          {
            v20 = 0LL;
            while ( v19 != (_QWORD *)(a1 + 272) )
            {
              if ( *((_WORD *)v19 - 4) == 1831 )
              {
                v20 = v19 - 1;
                break;
              }
              v19 = (_QWORD *)*v19;
            }
            if ( v20 )
            {
              v21 = (_QWORD *)(a1 + 272);
              do
              {
                v22 = 0LL;
                if ( (_QWORD *)*v21 != v21 )
                {
                  for ( m = (_QWORD *)v20[1]; m != v21; m = (_QWORD *)*m )
                  {
                    if ( *((_WORD *)m - 4) == 1831 )
                    {
                      v22 = m - 1;
                      break;
                    }
                  }
                }
                v24 = v20[10];
                if ( v24 )
                {
                  if ( *(__int64 **)(v24 + 184) != v17 )
                    goto LABEL_57;
                  if ( (*(_DWORD *)(v24 + 200) & 0x2000) != 0 || (*(_DWORD *)(v24 + 512) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v24 + 256) == 256 && (*(_DWORD *)(v24 + 512) & 0x40) != 0 )
                      *(_DWORD *)(v24 + 256) = 0;
                    v73 = v20[10];
                    if ( (*(_DWORD *)(v73 + 200) & 0x2000) != 0 || (*(_DWORD *)(v73 + 512) & 0x4000) != 0 )
                    {
                      if ( (*(_DWORD *)(v73 + 200) & 0x2000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)(v73 + 200), 0xFFFFDFFF);
                      *(_DWORD *)(v20[10] + 512LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v20[10] + 120LL, v20[10] + 160LL);
                  *(_QWORD *)(v20[10] + 496LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v20[10] + 120LL, v20[10] + 160LL);
                }
                v25 = v20[1];
                if ( *(_QWORD **)(v25 + 8) != v20 + 1 )
                  goto LABEL_141;
                v26 = (_QWORD *)v20[2];
                if ( (_QWORD *)*v26 != v20 + 1 )
                  goto LABEL_141;
                *v26 = v25;
                *(_QWORD *)(v25 + 8) = v26;
                if ( v20 != (_QWORD *)(a1 + 544) )
                  ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v20);
LABEL_57:
                v20 = v22;
              }
              while ( v22 );
            }
          }
          if ( *((int *)v17 + 44) < 0 )
            *(_DWORD *)(a1 + 428) &= ~0x8000u;
LABEL_60:
          --*((_WORD *)v17 + 16);
          goto LABEL_61;
        }
      }
      else
      {
LABEL_61:
        if ( *(_WORD *)v17 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(v17[13] + 64));
        else
          ExReleaseResourceLite((PERESOURCE)v17[1]);
      }
    }
    v27 = *(_QWORD **)(a1 + 272);
    if ( v27 != (_QWORD *)(a1 + 272) )
    {
      v28 = 0LL;
      while ( v27 != (_QWORD *)(a1 + 272) )
      {
        if ( *((_WORD *)v27 - 4) == 1831 )
        {
          v28 = v27 - 1;
          break;
        }
        v27 = (_QWORD *)*v27;
      }
      if ( v28 )
      {
        v29 = (_QWORD *)(a1 + 272);
        while ( 1 )
        {
          v30 = 0LL;
          if ( (_QWORD *)*v29 != v29 )
          {
            for ( n = (_QWORD *)v28[1]; n != v29; n = (_QWORD *)*n )
            {
              if ( *((_WORD *)n - 4) == 1831 )
              {
                v30 = n - 1;
                break;
              }
            }
          }
          v32 = (_DWORD *)v28[10];
          if ( v32 )
          {
            if ( (v32[50] & 0x2000) != 0 || (v32[128] & 0x4040) != 0 )
            {
              if ( v32[64] == 256 && (v32[128] & 0x40) != 0 )
                v32[64] = 0;
              v91 = v28[10];
              if ( (*(_DWORD *)(v91 + 200) & 0x2000) != 0 || (*(_DWORD *)(v91 + 512) & 0x4000) != 0 )
              {
                if ( (*(_DWORD *)(v91 + 200) & 0x2000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v91 + 200), 0xFFFFDFFF);
                *(_DWORD *)(v28[10] + 512LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(v28[10] + 120LL, v28[10] + 160LL);
            *(_QWORD *)(v28[10] + 496LL) = 0LL;
            FsRtlReleaseHeaderMutex(v28[10] + 120LL, v28[10] + 160LL);
          }
          v33 = v28[1];
          if ( *(_QWORD **)(v33 + 8) != v28 + 1 )
            break;
          v34 = (_QWORD *)v28[2];
          if ( (_QWORD *)*v34 != v28 + 1 )
            break;
          *v34 = v33;
          *(_QWORD *)(v33 + 8) = v34;
          if ( v28 != (_QWORD *)(a1 + 544) )
            ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v28);
          v28 = v30;
          if ( !v30 )
            goto LABEL_84;
        }
LABEL_141:
        __fastfail(3u);
      }
    }
LABEL_84:
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      for ( ii = *(_QWORD **)(a1 + 224); ii; ii = *(_QWORD **)(a1 + 224) )
      {
        *(_QWORD *)(a1 + 224) = *ii;
        ExFreePoolWithTag(ii, 0);
      }
    }
    if ( (*(_DWORD *)(a1 + 368) & 1) == 0 && (*(_DWORD *)(a1 + 16) & 0x3000) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, v100);
  }
  while ( v100[0] );
  if ( *(_QWORD *)(a1 + 376) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v98 = *(_QWORD *)(a1 + 376);
          if ( (v98 & 2) != 0 )
          {
            v99 = (volatile signed __int32 *)(v98 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v99 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v99);
            *(_QWORD *)(a1 + 376) = 0LL;
          }
        }
      }
    }
  }
  v35 = *(_DWORD *)(a1 + 4);
  if ( (v35 & 0x400) != 0 || (v36 = *(_DWORD *)(a1 + 12), (v36 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 424) | *(_DWORD *)(a1 + 428) & 0xFFFDBF49;
    if ( (v35 & 0x40000) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v35 & 0xFFFBFBFF;
    }
    else
    {
      v63 = *(_DWORD *)(a1 + 8);
      if ( v101 )
      {
        v64 = v35 & 0xDE6B4000;
        v65 = v63 & 0xFFFFFFFE;
      }
      else
      {
        v64 = v35 & 0xDE6B4008;
        v65 = v63 & 0xFFFFFFFC;
      }
      *(_DWORD *)(a1 + 8) = v65;
      *(_DWORD *)(a1 + 4) = v64;
    }
    v50 = *(_DWORD *)(a1 + 16) & 0xFFFFFFFB;
    v51 = 0;
    *(_DWORD *)(a1 + 16) = v50;
    v52 = *(_QWORD *)(a1 + 456);
    *(_OWORD *)&v102[8] = 0LL;
    if ( v52 != a1 + 456 )
    {
      v53 = *(__int128 **)(v52 + 48);
      v54 = *(_QWORD *)(v52 + 16);
      if ( v53 )
      {
        v97 = *v53;
        *(_QWORD *)v102 = &v102[8];
        *(_OWORD *)&v102[8] = v97;
      }
      else
      {
        *(_QWORD *)v102 = 0LL;
      }
      if ( (v50 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v50, &delnotify_c1459, v54, a1);
      }
      v55 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v54 + 1752));
      if ( !*(_BYTE *)(v54 + 1808) )
      {
        v51 = 1;
        *(_BYTE *)(v54 + 1808) = 1;
      }
      v56 = *(_QWORD **)(v54 + 1768);
      *v56 = *(_QWORD *)(a1 + 456);
      *(_QWORD *)(v54 + 1768) = *(_QWORD *)(a1 + 464);
      **(_QWORD **)(a1 + 464) = v54 + 1760;
      *(_QWORD *)(*(_QWORD *)(a1 + 456) + 8LL) = v56;
      KeReleaseSpinLock((PKSPIN_LOCK)(v54 + 1752), v55);
      *(_QWORD *)(a1 + 464) = a1 + 456;
      *(_QWORD *)(a1 + 456) = a1 + 456;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v57, &WORKITEM_QUEUE, *(_QWORD *)v102);
      if ( v51 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v57, &delnotify_c1505, v54);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v54 + 1776), DelayedWorkQueue);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v57, &delnotify_c1514, v54);
      }
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    *(_DWORD *)(a1 + 20) = 0;
  }
  else
  {
    v37 = *(void **)(a1 + 480);
    if ( v37 )
    {
      ExFreePoolWithTag(v37, 0);
      v36 = *(_DWORD *)(a1 + 12);
      *(_QWORD *)(a1 + 480) = 0LL;
    }
    v38 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 200);
    if ( v38 )
    {
      if ( (v36 & 0x80000010) != 0 )
      {
        if ( ((__int64)v38->ClientToken & 0x1000) != 0 )
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 11784LL) + 32LL));
        v66 = *(_QWORD *)(a1 + 200);
        v67 = *(_QWORD **)(v66 + 32);
        if ( v67 )
        {
          v92 = *v67;
          if ( *v67 )
          {
            if ( (*(_BYTE *)(v92 + 10) & 1) != 0 )
            {
              *(_QWORD *)(v92 + 32) = v67[1];
              MmUnmapLockedPages(*(PVOID *)(*v67 + 24LL), (PMDL)*v67);
            }
            IoFreeMdl((PMDL)*v67);
            *v67 = 0LL;
          }
          v93 = (void *)v67[1];
          if ( v93 )
          {
            ExFreePoolWithTag(v93, 0);
            v67[1] = 0LL;
          }
          ExFreeToLookasideListEx(&NtfsAlignedMdlContextLookasideList, v67);
          *(_QWORD *)(v66 + 32) = 0LL;
        }
        if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
        {
          v68 = *(_QWORD *)(a1 + 200);
          v69 = *(unsigned int *)(v68 - 8);
          if ( (unsigned int)v69 >= NtfsNumberProcessors )
            v69 = (unsigned int)v69 % NtfsNumberProcessors;
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96 * v69), (PVOID)(v68 - 8));
        }
        *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
        *(_QWORD *)(a1 + 200) = 0LL;
      }
      else
      {
        if ( (v36 & 0x20) != 0 )
        {
          SeReleaseSubjectContext(v38);
          ExFreePoolWithTag(*(PVOID *)(a1 + 200), 0);
          *(_DWORD *)(a1 + 12) &= ~0x20u;
        }
        *(_QWORD *)(a1 + 200) = 0LL;
      }
    }
    v39 = 0;
    v40 = *(_QWORD *)(a1 + 456);
    memset(v102, 0, sizeof(v102));
    if ( v40 != a1 + 456 )
    {
      v41 = *(__int128 **)(v40 + 48);
      v42 = *(_QWORD *)(v40 + 16);
      if ( v41 )
      {
        v95 = *v41;
        *(_QWORD *)v102 = &v102[8];
        *(_OWORD *)&v102[8] = v95;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v40, &delnotify_c1459, v42, a1);
      }
      v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v42 + 1752));
      if ( !*(_BYTE *)(v42 + 1808) )
      {
        v39 = 1;
        *(_BYTE *)(v42 + 1808) = 1;
      }
      v44 = *(_QWORD **)(v42 + 1768);
      *v44 = *(_QWORD *)(a1 + 456);
      *(_QWORD *)(v42 + 1768) = *(_QWORD *)(a1 + 464);
      **(_QWORD **)(a1 + 464) = v42 + 1760;
      *(_QWORD *)(*(_QWORD *)(a1 + 456) + 8LL) = v44;
      KeReleaseSpinLock((PKSPIN_LOCK)(v42 + 1752), v43);
      *(_QWORD *)(a1 + 464) = a1 + 456;
      *(_QWORD *)(a1 + 456) = a1 + 456;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v45, &WORKITEM_QUEUE, *(_QWORD *)v102);
      if ( v39 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v45, &delnotify_c1505, v42);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v42 + 1776), DelayedWorkQueue);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v45, &delnotify_c1514, v42);
      }
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v47 = *((_BYTE *)TopLevelIrp + 2) == 0;
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( v47 )
      {
        v48 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(v48);
      }
      *(_DWORD *)(a1 + 12) &= ~0x100000u;
    }
    if ( *(_QWORD *)(a1 + 472) )
    {
      NtfsUninitializeFrsConsolidationContext(a1);
      NtfsUninitializeCleanVolumeMetadataContext(a1);
      ExFreePoolWithTag(*(PVOID *)(a1 + 472), 0);
      *(_QWORD *)(a1 + 472) = 0LL;
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x80000) != 0 )
    {
      v49 = *(unsigned int *)(a1 - 8);
      if ( (unsigned int)v49 >= NtfsNumberProcessors )
        v49 = (unsigned int)v49 % NtfsNumberProcessors;
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIrpContextLookasideList + 96 * v49), (PVOID)(a1 - 8));
    }
  }
}
