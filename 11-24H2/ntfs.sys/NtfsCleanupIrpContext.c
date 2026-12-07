/*
 * XREFs of NtfsCleanupIrpContext
 * Callers:
 *     NtfsAsyncCachedReadCompletionCallBack
 *     NtfsAsyncCachedReadRequest
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckpointForLogFileFullCallout
 *     NtfsCheckUsnTimeOut
 *     NtfsCommonDeviceControl
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsEvalSmartTrimState
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFastIoCheckIfPossible
 *     NtfsFastLock
 *     NtfsFastQueryBasicInfo
 *     NtfsFastQueryNetworkOpenInfo
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFastUnlockSingle
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsForEachVcb
 *     NtfsGetPurgeKernelEAState
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMdlReadA
 *     NtfsNotifyAccessCheck
 *     NtfsOplockPrePostIrp
 *     NtfsPostRequest
 *     NtfsPrepareMdlWriteA
 *     NtfsPrePostIrp
 *     NtfsPrePostIrpInternal
 *     NtfsProcessException
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsRepairItem
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsSpotVerifyExpiry
 *     NtfsVolumeDasdIo
 *     TxfAsynchronousRmShutdown
 *     TxfClearDir
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateNewRMGuid
 *     TxfCriticalRmWorkItem
 *     TxfDeleteLinks
 *     TxfFlushToLsn
 *     TxfFsctlModifyRm
 *     TxfInitializeTxfSystemDirectory
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfProcessDeferredAbortQueue
 *     TxfRedoUndoFileRename
 *     TxfResetRm
 *     TxfRollbackToSavepoint
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfScavengeTxfIds
 *     TxfShutdownVolume
 *     TxfStartRm
 *     TxfThawRmForSnapshot
 *     TxfThawRmsWorker
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 *     TxfTransMgrCheckpoint
 *     TxfTransMgrRebuildIsolation
 *     TxfTransSwitchLoggingMode
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     memset
 *     NtfsDeallocateRecordsComplete
 *     NtfsFreeRepairItem
 *     NtfsProcessAttachedCorruptions
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseQuotaControl
 *     NtfsReleaseRangeInternal
 *     NtfsRepairIsTopLevelRequest
 *     NtfsUninitializeCleanVolumeMetadataContext
 *     NtfsUninitializeFrsConsolidationContext
 *     NtfsUpdateScbSnapshots
 */

void __fastcall NtfsCleanupIrpContext(__int64 a1, int a2)
{
  _QWORD *v2; // r13
  __int64 v4; // r9
  int i; // eax
  unsigned int v6; // eax
  void *v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdi
  __int64 *v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 **v15; // r15
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // rdi
  __int64 **v19; // rdx
  _QWORD *v20; // rcx
  _QWORD *v21; // rsi
  _QWORD *v22; // r14
  _QWORD *v23; // rbp
  _QWORD *m; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  _QWORD *v29; // rdi
  _QWORD *v30; // rbp
  _QWORD *v31; // rsi
  _QWORD *n; // rcx
  _DWORD *v33; // rcx
  __int64 v34; // rdx
  _QWORD *v35; // rcx
  int v36; // ecx
  int v37; // eax
  void *v38; // rcx
  _SECURITY_SUBJECT_CONTEXT *v39; // rcx
  char v40; // di
  __int64 v41; // rcx
  __int128 *v42; // rax
  __int64 v43; // rsi
  KIRQL v44; // cl
  _QWORD *v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r9
  PIRP TopLevelIrp; // rax
  bool v49; // zf
  _IRP *MasterIrp; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  char v53; // di
  __int64 v54; // rdx
  __int128 *v55; // rax
  __int64 v56; // rsi
  KIRQL v57; // cl
  _QWORD *v58; // r8
  __int64 v59; // rcx
  __int64 v60; // r9
  _QWORD *ii; // rcx
  __int64 *v62; // rdi
  int v63; // esi
  __int64 v64; // rcx
  void *v65; // rcx
  int v66; // eax
  unsigned int v67; // ecx
  unsigned int v68; // eax
  __int64 v69; // rsi
  _QWORD *v70; // rdi
  __int64 v71; // r8
  __int64 v72; // rax
  __int64 v73; // rcx
  _ERESOURCE *v74; // rcx
  _ERESOURCE *v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // r12
  _QWORD *v78; // rcx
  _QWORD *v79; // rbp
  _QWORD *v80; // r15
  _QWORD *v81; // r14
  _QWORD *j; // rax
  __int64 v83; // rcx
  __int64 v84; // rdx
  _QWORD *v85; // rcx
  _QWORD *v86; // r14
  _QWORD *v87; // rax
  _QWORD *v88; // rsi
  _QWORD *v89; // rbp
  _QWORD *k; // rax
  __int64 v91; // rcx
  __int64 v92; // rdx
  _QWORD *v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rcx
  void *v96; // rcx
  __int64 v97; // rdx
  __int128 v98; // xmm0
  __int64 v99; // rdx
  __int128 v100; // xmm0
  __int64 v101; // rcx
  unsigned __int64 v102; // rcx
  __int64 v103; // [rsp+20h] [rbp-68h]
  char v104[4]; // [rsp+30h] [rbp-58h] BYREF
  int v105; // [rsp+34h] [rbp-54h]
  _BYTE v106[24]; // [rsp+38h] [rbp-50h] BYREF

  v105 = a2;
  v2 = (_QWORD *)(a1 + 160);
  do
  {
    v104[0] = 0;
    if ( (_QWORD *)*v2 != v2 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete(a1);
    }
    if ( *(_QWORD *)(a1 + 512) >= 2uLL )
    {
      *(_QWORD *)(a1 + 512) = 0LL;
    }
    *(_DWORD *)(a1 + 24) = 0;
    v4 = *(_QWORD *)(a1 + 184);
    if ( v4 )
    {
      NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, v4);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 184));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL));
      ExFreeToLookasideListEx(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 184));
      *(_QWORD *)(a1 + 184) = 0LL;
    }
    for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
    {
      v6 = i - 1;
      *(_DWORD *)(a1 + 288) = v6;
      v7 = *(void **)(a1 + 16 * (v6 + 19LL));
      if ( v7 )
      {
        CcUnpinData(v7);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    v8 = *(_QWORD *)(a1 + 96);
    if ( v8 && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v8 + 10688));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v9 = *(unsigned __int16 *)(a1 + 30);
    if ( !(_WORD)v9 )
    {
      goto LABEL_16;
    }
    v62 = *(__int64 **)(a1 + 32);
    if ( v9 != 1 )
    {
      v63 = *(unsigned __int16 *)(a1 + 30);
      while ( 1 )
      {
        v64 = *v62;
        if ( *v62 )
        {
          if ( *(_WORD *)v64 != 1805 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v64 + 104) + 64LL)) )
            {
              goto LABEL_162;
            }
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v62 + 104) + 64LL)) != 1 )
            {
              goto LABEL_162;
            }
            v77 = *v62;
            v78 = *(_QWORD **)(a1 + 272);
            if ( v78 == (_QWORD *)(a1 + 272) )
            {
              goto LABEL_162;
            }
            v79 = 0LL;
            while ( v78 != (_QWORD *)(a1 + 272) )
            {
              if ( *((_WORD *)v78 - 4) == 1831 )
              {
                v79 = v78 - 1;
                break;
              }
              v78 = (_QWORD *)*v78;
            }
            if ( !v79 )
            {
LABEL_162:
              v73 = *v62;
              if ( *(_WORD *)*v62 == 1794 )
              {
                v74 = (_ERESOURCE *)(*(_QWORD *)(v73 + 104) + 64LL);
              }
              else
              {
                v74 = *(_ERESOURCE **)(v73 + 8);
              }
              ExReleaseResourceLite(v74);
              *v62 = 0LL;
              goto LABEL_138;
            }
            v80 = (_QWORD *)(a1 + 272);
            while ( 2 )
            {
              v81 = 0LL;
              if ( (_QWORD *)*v80 != v80 )
              {
                for ( j = (_QWORD *)v79[1]; j != v80; j = (_QWORD *)*j )
                {
                  if ( *((_WORD *)j - 4) == 1831 )
                  {
                    v81 = j - 1;
                    break;
                  }
                }
              }
              v83 = v79[10];
              if ( v83 )
              {
                if ( !v77 || *(_QWORD *)(v83 + 184) == v77 )
                {
                  if ( (*(_DWORD *)(v83 + 200) & 0x2000) != 0 || (*(_DWORD *)(v83 + 512) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v83 + 256) == 256 && (*(_DWORD *)(v83 + 512) & 0x40) != 0 )
                    {
                      *(_DWORD *)(v83 + 256) = 0;
                    }
                    v97 = v79[10];
                    if ( (*(_DWORD *)(v97 + 200) & 0x2000) != 0 || (*(_DWORD *)(v97 + 512) & 0x4000) != 0 )
                    {
                      ClearFlagInterlocked((unsigned int *)(v97 + 200), 0x2000);
                      *(_DWORD *)(v79[10] + 512LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v79[10] + 120LL, v79[10] + 160LL);
                  *(_QWORD *)(v79[10] + 496LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v79[10] + 120LL, v79[10] + 160LL);
                  goto LABEL_200;
                }
              }
              else
              {
LABEL_200:
                v84 = v79[1];
                if ( *(_QWORD **)(v84 + 8) != v79 + 1 )
                {
                  goto LABEL_141;
                }
                v85 = (_QWORD *)v79[2];
                if ( (_QWORD *)*v85 != v79 + 1 )
                {
                  goto LABEL_141;
                }
                *v85 = v84;
                *(_QWORD *)(v84 + 8) = v85;
                if ( v79 != (_QWORD *)(a1 + 544) )
                {
                  ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v79);
                }
              }
              v79 = v81;
              if ( !v81 )
              {
                goto LABEL_162;
              }
              continue;
            }
          }
          NtfsReleaseQuotaControl(a1, (PFAST_MUTEX *)*v62);
          *v62 = 0LL;
        }
LABEL_138:
        ++v62;
        if ( !--v63 )
        {
          v65 = *(void **)(a1 + 32);
          if ( *(_BYTE *)(a1 + 28) == 18 )
          {
            memset(v65, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
          }
          else
          {
            ExFreePoolWithTag(v65, 0);
            *(_QWORD *)(a1 + 32) = 0LL;
            *(_WORD *)(a1 + 30) = 0;
          }
          goto LABEL_16;
        }
      }
    }
    if ( !v62 )
    {
      goto LABEL_172;
    }
    if ( *(_WORD *)v62 != 1805 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v62[13] + 64)) )
      {
        goto LABEL_169;
      }
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v62[13] + 64)) != 1 )
      {
        goto LABEL_169;
      }
      v86 = (_QWORD *)(a1 + 272);
      v87 = *(_QWORD **)(a1 + 272);
      if ( v87 == (_QWORD *)(a1 + 272) )
      {
        goto LABEL_169;
      }
      v88 = 0LL;
      while ( v87 != v86 )
      {
        if ( *((_WORD *)v87 - 4) == 1831 )
        {
          v88 = v87 - 1;
          break;
        }
        v87 = (_QWORD *)*v87;
      }
      if ( !v88 )
      {
LABEL_169:
        if ( *(_WORD *)v62 == 1794 )
        {
          v75 = (_ERESOURCE *)(v62[13] + 64);
        }
        else
        {
          v75 = (_ERESOURCE *)v62[1];
        }
        ExReleaseResourceLite(v75);
LABEL_172:
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 30) = 0;
        goto LABEL_16;
      }
      while ( 2 )
      {
        v89 = 0LL;
        if ( (_QWORD *)*v86 != v86 )
        {
          for ( k = (_QWORD *)v88[1]; k != v86; k = (_QWORD *)*k )
          {
            if ( *((_WORD *)k - 4) == 1831 )
            {
              v89 = k - 1;
              break;
            }
          }
        }
        v91 = v88[10];
        if ( v91 )
        {
          if ( *(__int64 **)(v91 + 184) == v62 )
          {
            if ( (*(_DWORD *)(v91 + 200) & 0x2000) != 0 || (*(_DWORD *)(v91 + 512) & 0x4040) != 0 )
            {
              if ( *(_DWORD *)(v91 + 256) == 256 && (*(_DWORD *)(v91 + 512) & 0x40) != 0 )
              {
                *(_DWORD *)(v91 + 256) = 0;
              }
              v99 = v88[10];
              if ( (*(_DWORD *)(v99 + 200) & 0x2000) != 0 || (*(_DWORD *)(v99 + 512) & 0x4000) != 0 )
              {
                ClearFlagInterlocked((unsigned int *)(v99 + 200), 0x2000);
                *(_DWORD *)(v88[10] + 512LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(v88[10] + 120LL, v88[10] + 160LL);
            *(_QWORD *)(v88[10] + 496LL) = 0LL;
            FsRtlReleaseHeaderMutex(v88[10] + 120LL, v88[10] + 160LL);
            goto LABEL_223;
          }
        }
        else
        {
LABEL_223:
          v92 = v88[1];
          if ( *(_QWORD **)(v92 + 8) != v88 + 1 )
          {
            goto LABEL_141;
          }
          v93 = (_QWORD *)v88[2];
          if ( (_QWORD *)*v93 != v88 + 1 )
          {
            goto LABEL_141;
          }
          *v93 = v92;
          *(_QWORD *)(v92 + 8) = v93;
          if ( v88 != (_QWORD *)(a1 + 544) )
          {
            ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v88);
          }
        }
        v88 = v89;
        if ( !v89 )
        {
          goto LABEL_169;
        }
        continue;
      }
    }
    NtfsReleaseQuotaControl(a1, *(PFAST_MUTEX **)(a1 + 32));
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 30) = 0;
LABEL_16:
    v10 = *(_QWORD *)(a1 + 56);
    v11 = (__int64 *)(a1 + 40);
    v12 = 2LL;
    do
    {
      v13 = *v11;
      if ( *v11 )
      {
        if ( *(_WORD *)v13 == 1794 )
        {
          v14 = *v11;
        }
        else
        {
          v14 = *(_QWORD *)(v13 + 184);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
        if ( *(_QWORD *)(a1 + 40) == v13 )
        {
          *(_QWORD *)(a1 + 40) = 0LL;
        }
        if ( *(_QWORD *)(a1 + 48) == v13 )
        {
          *(_QWORD *)(a1 + 48) = 0LL;
        }
      }
      ++v11;
      --v12;
    }
    while ( v12 );
    if ( v10 )
    {
      *(_QWORD *)(a1 + 56) = 0LL;
      FsRtlReleaseEofLock(v10 + 120, v10 + 160);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 72) )
    {
      NtfsReleaseRangeInternal((int *)(a1 + 64));
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v15 = (__int64 **)(a1 + 144);
    while ( 1 )
    {
      v16 = *v15;
      if ( *v15 == (__int64 *)v15 )
      {
        break;
      }
      v17 = *v16;
      v18 = v16 - 10;
      if ( *v16 )
      {
        if ( *((_WORD *)v18 + 16) != 1 )
        {
          goto LABEL_60;
        }
        if ( !*(_DWORD *)(a1 + 24) )
        {
          if ( *(__int64 **)(v17 + 8) != v16 )
          {
            goto LABEL_141;
          }
          v19 = (__int64 **)v16[1];
          if ( *v19 != v16 )
          {
            goto LABEL_141;
          }
          *v19 = (__int64 *)v17;
          *(_QWORD *)(v17 + 8) = v19;
          *v16 = 0LL;
          v20 = *(_QWORD **)(a1 + 272);
          if ( v20 != (_QWORD *)(a1 + 272) )
          {
            v21 = 0LL;
            while ( v20 != (_QWORD *)(a1 + 272) )
            {
              if ( *((_WORD *)v20 - 4) == 1831 )
              {
                v21 = v20 - 1;
                break;
              }
              v20 = (_QWORD *)*v20;
            }
            if ( v21 )
            {
              v22 = (_QWORD *)(a1 + 272);
              do
              {
                v23 = 0LL;
                if ( (_QWORD *)*v22 != v22 )
                {
                  for ( m = (_QWORD *)v21[1]; m != v22; m = (_QWORD *)*m )
                  {
                    if ( *((_WORD *)m - 4) == 1831 )
                    {
                      v23 = m - 1;
                      break;
                    }
                  }
                }
                v25 = v21[10];
                if ( v25 )
                {
                  if ( *(__int64 **)(v25 + 184) != v18 )
                  {
                    goto LABEL_57;
                  }
                  if ( (*(_DWORD *)(v25 + 200) & 0x2000) != 0 || (*(_DWORD *)(v25 + 512) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v25 + 256) == 256 && (*(_DWORD *)(v25 + 512) & 0x40) != 0 )
                    {
                      *(_DWORD *)(v25 + 256) = 0;
                    }
                    v76 = v21[10];
                    if ( (*(_DWORD *)(v76 + 200) & 0x2000) != 0 || (*(_DWORD *)(v76 + 512) & 0x4000) != 0 )
                    {
                      if ( (*(_DWORD *)(v76 + 200) & 0x2000) != 0 )
                      {
                        _InterlockedAnd((volatile signed __int32 *)(v76 + 200), 0xFFFFDFFF);
                      }
                      *(_DWORD *)(v21[10] + 512LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v21[10] + 120LL, v21[10] + 160LL);
                  *(_QWORD *)(v21[10] + 496LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v21[10] + 120LL, v21[10] + 160LL);
                }
                v26 = v21[1];
                if ( *(_QWORD **)(v26 + 8) != v21 + 1 )
                {
                  goto LABEL_141;
                }
                v27 = (_QWORD *)v21[2];
                if ( (_QWORD *)*v27 != v21 + 1 )
                {
                  goto LABEL_141;
                }
                *v27 = v26;
                *(_QWORD *)(v26 + 8) = v27;
                if ( v21 != (_QWORD *)(a1 + 544) )
                {
                  ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v21);
                }
LABEL_57:
                v21 = v23;
              }
              while ( v23 );
            }
          }
          if ( *((int *)v18 + 44) < 0 )
          {
            *(_DWORD *)(a1 + 428) &= ~0x8000u;
          }
LABEL_60:
          --*((_WORD *)v18 + 16);
          goto LABEL_61;
        }
      }
      else
      {
LABEL_61:
        if ( *(_WORD *)v18 == 1794 )
        {
          ExReleaseResourceLite((PERESOURCE)(v18[13] + 64));
        }
        else
        {
          ExReleaseResourceLite((PERESOURCE)v18[1]);
        }
      }
    }
    v28 = *(_QWORD **)(a1 + 272);
    if ( v28 != (_QWORD *)(a1 + 272) )
    {
      v29 = 0LL;
      while ( v28 != (_QWORD *)(a1 + 272) )
      {
        if ( *((_WORD *)v28 - 4) == 1831 )
        {
          v29 = v28 - 1;
          break;
        }
        v28 = (_QWORD *)*v28;
      }
      if ( v29 )
      {
        v30 = (_QWORD *)(a1 + 272);
        while ( 1 )
        {
          v31 = 0LL;
          if ( (_QWORD *)*v30 != v30 )
          {
            for ( n = (_QWORD *)v29[1]; n != v30; n = (_QWORD *)*n )
            {
              if ( *((_WORD *)n - 4) == 1831 )
              {
                v31 = n - 1;
                break;
              }
            }
          }
          v33 = (_DWORD *)v29[10];
          if ( v33 )
          {
            if ( (v33[50] & 0x2000) != 0 || (v33[128] & 0x4040) != 0 )
            {
              if ( v33[64] == 256 && (v33[128] & 0x40) != 0 )
              {
                v33[64] = 0;
              }
              v94 = v29[10];
              if ( (*(_DWORD *)(v94 + 200) & 0x2000) != 0 || (*(_DWORD *)(v94 + 512) & 0x4000) != 0 )
              {
                if ( (*(_DWORD *)(v94 + 200) & 0x2000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)(v94 + 200), 0xFFFFDFFF);
                }
                *(_DWORD *)(v29[10] + 512LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(v29[10] + 120LL, v29[10] + 160LL);
            *(_QWORD *)(v29[10] + 496LL) = 0LL;
            FsRtlReleaseHeaderMutex(v29[10] + 120LL, v29[10] + 160LL);
          }
          v34 = v29[1];
          if ( *(_QWORD **)(v34 + 8) != v29 + 1 )
          {
            break;
          }
          v35 = (_QWORD *)v29[2];
          if ( (_QWORD *)*v35 != v29 + 1 )
          {
            break;
          }
          *v35 = v34;
          *(_QWORD *)(v34 + 8) = v35;
          if ( v29 != (_QWORD *)(a1 + 544) )
          {
            ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v29);
          }
          v29 = v31;
          if ( !v31 )
          {
            goto LABEL_84;
          }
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
    {
      break;
    }
    NtfsProcessAttachedCorruptions(a1, v104);
  }
  while ( v104[0] );
  if ( *(_QWORD *)(a1 + 376) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( NtfsRepairIsTopLevelRequest(a1) )
        {
          v101 = *(_QWORD *)(a1 + 376);
          if ( (v101 & 2) != 0 )
          {
            v102 = v101 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v102 + 20), 0, 1) )
            {
              NtfsFreeRepairItem((_QWORD *)v102);
            }
            *(_QWORD *)(a1 + 376) = 0LL;
          }
        }
      }
    }
  }
  v36 = *(_DWORD *)(a1 + 4);
  if ( (v36 & 0x400) != 0 || (v37 = *(_DWORD *)(a1 + 12), (v37 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 424) | *(_DWORD *)(a1 + 428) & 0xFFFDBF49;
    if ( (v36 & 0x40000) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v36 & 0xFFFBFBFF;
    }
    else
    {
      v66 = *(_DWORD *)(a1 + 8);
      if ( v105 )
      {
        v67 = v36 & 0xDE6B4000;
        v68 = v66 & 0xFFFFFFFE;
      }
      else
      {
        v67 = v36 & 0xDE6B4008;
        v68 = v66 & 0xFFFFFFFC;
      }
      *(_DWORD *)(a1 + 8) = v68;
      *(_DWORD *)(a1 + 4) = v67;
    }
    v52 = *(_DWORD *)(a1 + 16) & 0xFFFFFFFB;
    v53 = 0;
    *(_DWORD *)(a1 + 16) = v52;
    v54 = *(_QWORD *)(a1 + 456);
    *(_OWORD *)&v106[8] = 0LL;
    if ( v54 != a1 + 456 )
    {
      v55 = *(__int128 **)(v54 + 48);
      v56 = *(_QWORD *)(v54 + 16);
      if ( v55 )
      {
        v100 = *v55;
        *(_QWORD *)v106 = &v106[8];
        *(_OWORD *)&v106[8] = v100;
      }
      else
      {
        *(_QWORD *)v106 = 0LL;
      }
      if ( (v52 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v52, &delnotify_c1459, v56, a1);
      }
      v57 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v56 + 1752));
      if ( !*(_BYTE *)(v56 + 1808) )
      {
        v53 = 1;
        *(_BYTE *)(v56 + 1808) = 1;
      }
      v58 = *(_QWORD **)(v56 + 1768);
      *v58 = *(_QWORD *)(a1 + 456);
      *(_QWORD *)(v56 + 1768) = *(_QWORD *)(a1 + 464);
      **(_QWORD **)(a1 + 464) = v56 + 1760;
      *(_QWORD *)(*(_QWORD *)(a1 + 456) + 8LL) = v58;
      KeReleaseSpinLock((PKSPIN_LOCK)(v56 + 1752), v57);
      *(_QWORD *)(a1 + 464) = a1 + 456;
      *(_QWORD *)(a1 + 456) = a1 + 456;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LODWORD(v103) = 24;
        McTemplateK0pq_EtwWriteTransfer(v59, &WORKITEM_QUEUE, *(const GUID **)v106, v60, v103);
      }
      if ( v53 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v59, &delnotify_c1505, v56);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v56 + 1776), DelayedWorkQueue);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v59, &delnotify_c1514, v56);
      }
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    *(_DWORD *)(a1 + 20) = 0;
  }
  else
  {
    v38 = *(void **)(a1 + 480);
    if ( v38 )
    {
      ExFreePoolWithTag(v38, 0);
      v37 = *(_DWORD *)(a1 + 12);
      *(_QWORD *)(a1 + 480) = 0LL;
    }
    v39 = *(_SECURITY_SUBJECT_CONTEXT **)(a1 + 200);
    if ( v39 )
    {
      if ( (v37 & 0x80000010) != 0 )
      {
        if ( ((__int64)v39->ClientToken & 0x1000) != 0 )
        {
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 11784LL) + 32LL));
        }
        v69 = *(_QWORD *)(a1 + 200);
        v70 = *(_QWORD **)(v69 + 32);
        if ( v70 )
        {
          v95 = *v70;
          if ( *v70 )
          {
            if ( (*(_BYTE *)(v95 + 10) & 1) != 0 )
            {
              *(_QWORD *)(v95 + 32) = v70[1];
              MmUnmapLockedPages(*(PVOID *)(*v70 + 24LL), (PMDL)*v70);
            }
            IoFreeMdl((PMDL)*v70);
            *v70 = 0LL;
          }
          v96 = (void *)v70[1];
          if ( v96 )
          {
            ExFreePoolWithTag(v96, 0);
            v70[1] = 0LL;
          }
          ExFreeToLookasideListEx(&NtfsAlignedMdlContextLookasideList, v70);
          *(_QWORD *)(v69 + 32) = 0LL;
        }
        if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
        {
          v71 = *(_QWORD *)(a1 + 200);
          v72 = *(unsigned int *)(v71 - 8);
          if ( (unsigned int)v72 >= NtfsNumberProcessors )
          {
            v72 = (unsigned int)v72 % NtfsNumberProcessors;
          }
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96 * v72), (PVOID)(v71 - 8));
        }
        *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
        *(_QWORD *)(a1 + 200) = 0LL;
      }
      else
      {
        if ( (v37 & 0x20) != 0 )
        {
          SeReleaseSubjectContext(v39);
          ExFreePoolWithTag(*(PVOID *)(a1 + 200), 0);
          *(_DWORD *)(a1 + 12) &= ~0x20u;
        }
        *(_QWORD *)(a1 + 200) = 0LL;
      }
    }
    v40 = 0;
    v41 = *(_QWORD *)(a1 + 456);
    memset(v106, 0, sizeof(v106));
    if ( v41 != a1 + 456 )
    {
      v42 = *(__int128 **)(v41 + 48);
      v43 = *(_QWORD *)(v41 + 16);
      if ( v42 )
      {
        v98 = *v42;
        *(_QWORD *)v106 = &v106[8];
        *(_OWORD *)&v106[8] = v98;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v41, &delnotify_c1459, v43, a1);
      }
      v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v43 + 1752));
      if ( !*(_BYTE *)(v43 + 1808) )
      {
        v40 = 1;
        *(_BYTE *)(v43 + 1808) = 1;
      }
      v45 = *(_QWORD **)(v43 + 1768);
      *v45 = *(_QWORD *)(a1 + 456);
      *(_QWORD *)(v43 + 1768) = *(_QWORD *)(a1 + 464);
      **(_QWORD **)(a1 + 464) = v43 + 1760;
      *(_QWORD *)(*(_QWORD *)(a1 + 456) + 8LL) = v45;
      KeReleaseSpinLock((PKSPIN_LOCK)(v43 + 1752), v44);
      *(_QWORD *)(a1 + 464) = a1 + 456;
      *(_QWORD *)(a1 + 456) = a1 + 456;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LODWORD(v103) = 24;
        McTemplateK0pq_EtwWriteTransfer(v46, &WORKITEM_QUEUE, *(const GUID **)v106, v47, v103);
      }
      if ( v40 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v46, &delnotify_c1505, v43);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v43 + 1776), DelayedWorkQueue);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v46, &delnotify_c1514, v43);
      }
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v49 = LOBYTE(TopLevelIrp->Size) == 0;
      TopLevelIrp->ThreadListEntry.Flink = 0LL;
      if ( v49 )
      {
        MasterIrp = TopLevelIrp->AssociatedIrp.MasterIrp;
        *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
        IoSetTopLevelIrp(MasterIrp);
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
      v51 = *(unsigned int *)(a1 - 8);
      if ( (unsigned int)v51 >= NtfsNumberProcessors )
      {
        v51 = (unsigned int)v51 % NtfsNumberProcessors;
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIrpContextLookasideList + 96 * v51), (PVOID)(a1 - 8));
    }
  }
}
