/*
 * XREFs of NtfsProcessException @ 0x14000DA60
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdWrite @ 0x140004710 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140004EB0 (NtfsFsdRead.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCommonReadCallout @ 0x1400391B0 (NtfsCommonReadCallout.c)
 *     TxfThawRmsWorker @ 0x140053EE0 (TxfThawRmsWorker.c)
 *     NtfsCommonWriteCallout @ 0x140056B70 (NtfsCommonWriteCallout.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1400D2850 (NtfsCommonSetInformationCallout.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E51D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x140102C70 (TxfAsynchronousRmShutdown.c)
 *     TxfCreateNewRMGuid @ 0x140106DAC (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     TxfTransMgrRebuildIsolation @ 0x14010F450 (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x140111D9C (TxfAddLogContainerForLFFInRecovery.c)
 *     NtfsRestartUsnJournalWorker @ 0x140122B80 (NtfsRestartUsnJournalWorker.c)
 *     NtfsFsdDispatchSwitch @ 0x14016B980 (NtfsFsdDispatchSwitch.c)
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x14018A6E0 (NtfsFsdClose.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DEE0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsFsdSetInformation @ 0x1401A1F30 (NtfsFsdSetInformation.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1401A74F0 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsCommonQueryOpen @ 0x1401B2E70 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1401B4710 (NtfsFsdCreate.c)
 *     NtfsCommonCleanupCallout @ 0x1401C13A0 (NtfsCommonCleanupCallout.c)
 *     NtfsFsdCleanup @ 0x1401C15F0 (NtfsFsdCleanup.c)
 *     NtfsFsdDirectoryControl @ 0x1401DF1E0 (NtfsFsdDirectoryControl.c)
 *     TxfTransMgrPrepareCommit @ 0x1401E9714 (TxfTransMgrPrepareCommit.c)
 *     TxfActOnFile @ 0x1401EA664 (TxfActOnFile.c)
 *     TxfDeleteLinks @ 0x1401ED1F0 (TxfDeleteLinks.c)
 *     TxfIoCreateFile @ 0x1401EDBD8 (TxfIoCreateFile.c)
 *     TxfTransDoNextRedo @ 0x1401F0590 (TxfTransDoNextRedo.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA3DC (TxfTransMgrCheckpoint.c)
 *     TxfThawRmForSnapshot @ 0x1401FAE28 (TxfThawRmForSnapshot.c)
 *     TxfInitializeVolume @ 0x1401FC9B8 (TxfInitializeVolume.c)
 *     NtfsFsdFileSystemControl @ 0x1401FD930 (NtfsFsdFileSystemControl.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x140205FCC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x14021D940 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B4A0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFlushBuffers @ 0x14023A360 (NtfsFsdFlushBuffers.c)
 *     TxfShutdownVolumeNoRaise @ 0x14023DEA0 (TxfShutdownVolumeNoRaise.c)
 *     NtfsFsdDeviceControl @ 0x1402407C0 (NtfsFsdDeviceControl.c)
 *     NtfsCommonCreateCallout @ 0x1402454C0 (NtfsCommonCreateCallout.c)
 *     NtfsFsdLockControl @ 0x1402527A0 (NtfsFsdLockControl.c)
 *     TxfTransMgrAbort @ 0x14026208C (TxfTransMgrAbort.c)
 *     TxfRollforwardRedo @ 0x140262844 (TxfRollforwardRedo.c)
 *     TxfTransDoNextUndo @ 0x140263E44 (TxfTransDoNextUndo.c)
 *     NtfsFsdPnp @ 0x1402685E0 (NtfsFsdPnp.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BAC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsCommonDispatchCallout @ 0x1402741E0 (NtfsCommonDispatchCallout.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B918 (NtfsTelemetryVolumeInfo.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F240 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140280260 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsCreateUsnJournal @ 0x140283C34 (NtfsCreateUsnJournal.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14028478C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsSpecialDispatch @ 0x1402864E0 (NtfsSpecialDispatch.c)
 *     TxfScavengeTxfIds @ 0x140295E6C (TxfScavengeTxfIds.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     TxfProcessCancelList @ 0x14000EED0 (TxfProcessCancelList.c)
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsFindRollbackStructByType @ 0x14001CEA0 (NtfsFindRollbackStructByType.c)
 *     NtfsFreeRestartTableIndex @ 0x14001E7E0 (NtfsFreeRestartTableIndex.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsPostVcbIsCorrupt @ 0x14003B754 (NtfsPostVcbIsCorrupt.c)
 *     McTemplateU0pppdd_EtwWriteTransfer @ 0x140041EE4 (McTemplateU0pppdd_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x140042D58 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x140042E10 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x140043108 (NtfsRepairGetTopLevelIrpContext.c)
 *     McTemplateU0ppppi_EtwWriteTransfer @ 0x14004D2C8 (McTemplateU0ppppi_EtwWriteTransfer.c)
 *     NtfsProcessExceptionFilter @ 0x14004DB30 (NtfsProcessExceptionFilter.c)
 *     NtfsPostRepairRequest @ 0x14004F724 (NtfsPostRepairRequest.c)
 *     NtfsDeleteFcb @ 0x14015BAA0 (NtfsDeleteFcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUndoChangesToTxfFcb @ 0x1401EA040 (TxfUndoChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1401EA58C (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsProcessRollbackListPriv @ 0x140205410 (NtfsProcessRollbackListPriv.c)
 *     NtfsReleaseFcbTable @ 0x140213BF0 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableExclusive @ 0x140234E50 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsAbortTransaction @ 0x14025E4D0 (NtfsAbortTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x1402A6F9C (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  int v4; // ebx
  __int64 v5; // r13
  unsigned int v6; // esi
  __int64 v7; // rdi
  _DWORD *v8; // rcx
  _DWORD *v9; // r14
  unsigned __int64 v10; // rcx
  int v11; // r12d
  int v12; // esi
  __int64 v13; // r14
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r8
  char *v17; // rax
  char *v18; // r15
  __int64 v19; // r13
  _QWORD *v20; // rdx
  _QWORD *v21; // r15
  void *v22; // rcx
  _DWORD *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  char *v26; // r13
  __int64 v27; // rax
  unsigned __int64 v28; // r12
  int v29; // eax
  __int64 v30; // rdx
  _QWORD *v31; // r14
  int v32; // eax
  struct _MDL *v34; // rdx
  char v35; // al
  char v36; // r9
  unsigned int v37; // eax
  _QWORD *v38; // r15
  _QWORD *v39; // r14
  _QWORD *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // ebx
  int v44; // eax
  __int64 TopLevelIrpContext; // rax
  char IsTopLevelRequest; // al
  __int64 v47; // rsi
  _QWORD *v48; // r15
  _QWORD *v49; // r13
  _QWORD *v50; // r12
  __int64 v51; // r8
  PIRP TopLevelIrp; // rax
  _QWORD *v53; // rsi
  int v54; // eax
  char v55; // [rsp+40h] [rbp-C8h]
  PVOID StartContext; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v57; // [rsp+50h] [rbp-B8h]
  __int64 v58; // [rsp+58h] [rbp-B0h]
  char *v59; // [rsp+60h] [rbp-A8h]
  __int64 v60; // [rsp+68h] [rbp-A0h]
  char *v61; // [rsp+70h] [rbp-98h]
  _QWORD *v62; // [rsp+78h] [rbp-90h]
  _QWORD *v63; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v64; // [rsp+88h] [rbp-80h] BYREF
  char *v65; // [rsp+90h] [rbp-78h]
  _QWORD *v66; // [rsp+98h] [rbp-70h]
  __int64 v67; // [rsp+A0h] [rbp-68h]
  _QWORD *v68; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v69; // [rsp+B0h] [rbp-58h]
  __int64 v70; // [rsp+110h] [rbp+8h]
  unsigned __int64 v71; // [rsp+118h] [rbp+10h]
  unsigned int v73; // [rsp+120h] [rbp+18h]
  unsigned __int8 v74; // [rsp+128h] [rbp+20h] BYREF

  v71 = a2;
  v70 = a1;
  v4 = 0;
  StartContext = 0LL;
  v55 = 0;
  v61 = 0LL;
  v57 = 0LL;
  v5 = 0LL;
  v58 = 0LL;
  v6 = a3;
  if ( NtfsStatusDebugFlags
    && a3
    && a3 != 294
    && a3 - 298 > 1
    && a3 < 0xFFFFFFED
    && a3 != -1073741608
    && a3 != -1073741802
    && a3 != -1073741807
    && a3 + 2147483643 > 1
    && a3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 0x1909F2u);
  }
  v7 = v70;
  if ( v70 )
  {
    v8 = (_DWORD *)(v70 + 16);
    if ( (*(_DWORD *)(v70 + 16) & 0x100000) != 0 )
      goto LABEL_8;
  }
  else
  {
    v8 = (_DWORD *)(a1 + 16);
  }
  v9 = v8;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v8, &ntfsdata_c2551, v70, v6);
    v8 = v9;
  }
LABEL_8:
  if ( (!v70 || (*v8 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v8, &ntfsdata_c2558, v70, v6);
  }
  if ( v70 )
  {
    if ( v6 == -1073741432 )
    {
      v41 = *(_QWORD *)(v70 + 96);
      if ( v41 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v41 + 8LL * *(int *)(v70 + 384) + 9344));
        v6 = a3;
        v7 = v70;
      }
    }
    if ( (v6 == -1073741566 || v6 == -1073741774) && *(_QWORD *)(v7 + 376) )
    {
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(v7);
      a2 = *(_QWORD *)(v7 + 376);
      if ( (a2 & 1) == 0
        && (*(_DWORD *)(v7 + 12) & 0x8000000) == 0
        && (*(_DWORD *)(TopLevelIrpContext + 12) & 0x8000000) == 0
        && *(_QWORD *)(v7 + 96)
        && *(_BYTE *)(TopLevelIrpContext + 28) != 18
        && (*(_DWORD *)(v7 + 428) & 0x80008) == 0 )
      {
        *(_DWORD *)(v7 + 4) |= 0x400u;
        v5 = v7;
        v58 = v7;
        IsTopLevelRequest = NtfsRepairIsTopLevelRequest(v7);
        v10 = v71;
        if ( !IsTopLevelRequest )
          v10 = 0LL;
        v57 = v10;
LABEL_17:
        v69 = v10;
        v11 = *(_DWORD *)(v7 + 20);
        v12 = v11;
        v73 = v11;
        v13 = *(_QWORD *)(v7 + 96);
        v60 = v13;
        if ( v13 )
        {
          v14 = *(_QWORD *)(v13 + 808);
          if ( v14 )
          {
            a2 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
            v10 = (unsigned int)a2;
            v15 = v14 + 704LL * (unsigned int)a2;
            v12 = v11;
            v7 = v70;
            if ( v11 == -1073741432 )
              ++*(_DWORD *)(v15 + 104);
            else
              ++*(_DWORD *)(v15 + 108);
          }
        }
        if ( *(_BYTE *)(v7 + 28) == 4 && (*(_BYTE *)(v7 + 29) & 6) == 2 )
        {
          if ( v71 )
          {
            a2 = *(_QWORD *)(v71 + 8);
            if ( a2 )
            {
              v67 = *(_QWORD *)(v71 + 184);
              CcMdlWriteAbort(*(PFILE_OBJECT *)(v67 + 48), (PMDL)a2);
              *(_QWORD *)(v71 + 8) = 0LL;
            }
          }
        }
        if ( v13 )
        {
          LOBYTE(a2) = 1;
          NtfsRestoreScbSnapshots(v7, a2);
          v17 = (char *)(v7 + 224);
          v65 = (char *)(v7 + 224);
          while ( 1 )
          {
            v59 = v17;
            v18 = v17;
            v19 = *((_QWORD *)v17 + 1);
            if ( v19 )
            {
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v19 + 104) + 8LL));
              if ( *(_QWORD *)(v19 + 296) )
              {
                v23 = v18 + 24;
                if ( (*((_DWORD *)v18 + 6) & 0x3000) != 0 )
                {
                  *(_DWORD *)(v19 + 4) &= ~0x4000u;
                  v12 = v11;
                  v7 = v70;
                  v18 = v59;
                }
                *(_DWORD *)(*(_QWORD *)(v19 + 296) + 248LL) &= ~*v23;
                v24 = *(_QWORD *)(v19 + 296);
                if ( *(_DWORD *)(v24 + 248) )
                  *(_DWORD *)(v24 + 252) |= *((_DWORD *)v18 + 7);
                else
                  *(_DWORD *)(v24 + 252) = 0;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v19 + 104) + 8LL));
              v25 = *((_QWORD *)v18 + 2);
              if ( v25 )
              {
                *(_DWORD *)(v25 + 144) &= ~0x20u;
                *(_OWORD *)(v18 + 24) = 0LL;
              }
              else
              {
                *(_OWORD *)(v18 + 8) = 0LL;
                *(_OWORD *)(v18 + 24) = 0LL;
                if ( v18 != v65 )
                {
                  v26 = v61;
                  *(_QWORD *)v61 = *(_QWORD *)v18;
                  ExFreePoolWithTag(v18, 0);
                  v18 = v26;
                  v59 = v26;
                }
              }
            }
            v17 = *(char **)v18;
            if ( !*(_QWORD *)v18 )
              break;
            v61 = v18;
          }
          if ( *(_DWORD *)(v7 + 24) && (*(_DWORD *)(v13 + 4) & 1) != 0 )
          {
            NtfsAbortTransaction(v7);
          }
          else
          {
            v20 = (_QWORD *)(v7 + 272);
            if ( (_QWORD *)*v20 != v20 )
              NtfsProcessRollbackListPriv(v7, v20, ((v11 >> 31) & 3u) + 1, 0LL);
            v21 = *(_QWORD **)(v7 + 432);
            if ( v21 && v21 != (_QWORD *)(v7 + 432) )
            {
              v63 = 0LL;
              v62 = v21;
              while ( v21 != (_QWORD *)(v7 + 432) )
              {
                v63 = v21 - 7;
                v21 = (_QWORD *)*v21;
                v62 = v21;
                if ( (v63[2] & 0xF) != 5 )
                {
                  LOBYTE(v16) = 1;
                  TxfUndoChangesToTxfFcb(v7, &v63, v16);
                }
              }
            }
            v22 = *(void **)(v7 + 416);
            if ( v22 )
            {
              TxfRestoreIsoSnapshots(v22);
              *(_QWORD *)(v7 + 416) = 0LL;
            }
          }
          LOBYTE(v20) = 1;
          TxfProcessCancelList(v7, v20);
          NtfsRestoreScbSnapshots(v7, 0LL);
          if ( *(_QWORD *)(v13 + 296) == *(_QWORD *)(v13 + 336) || (v27 = *(_QWORD *)(v13 + 72)) == 0 )
          {
            v5 = v58;
          }
          else
          {
            v5 = v58;
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v27 + 184) + 104LL) + 64LL)) )
              *(_QWORD *)(v13 + 296) = *(_QWORD *)(v13 + 336);
          }
        }
        v28 = v57;
        v29 = *(_DWORD *)(v7 + 16);
        if ( (v29 & 0x20) != 0 )
        {
          LOBYTE(v10) = 0;
          v74 = 0;
          *(_DWORD *)(v7 + 16) = v29 & 0xFFFFFFDF;
          v48 = *(_QWORD **)(v7 + 144);
          v66 = v48;
          while ( 1 )
          {
            v49 = v48;
            if ( v48 == (_QWORD *)(v7 + 144) )
              break;
            v50 = v48 - 10;
            v64 = v48 - 10;
            v48 = (_QWORD *)*v48;
            v66 = v48;
            if ( !(_BYTE)v10 )
            {
              NtfsAcquireFcbTableExclusive(v10, v13);
              LOBYTE(v10) = 1;
              v74 = 1;
            }
            if ( (*((_DWORD *)v50 + 1) & 0x2000000) != 0 )
            {
              *((_DWORD *)v49 - 19) &= ~0x2000000u;
              if ( (*((_DWORD *)v64 + 1) & 0x4000000) == 0 || *((_DWORD *)v64 + 7) )
              {
                v12 = v73;
                v7 = v70;
              }
              else
              {
                v7 = v70;
                NtfsDeleteFcb(v70, &v64, &v74);
                v12 = v73;
              }
              v10 = v74;
              break;
            }
          }
          if ( (_BYTE)v10 )
            NtfsReleaseFcbTable(v10, v13);
          NtfsReleaseVcb(v7, v13);
          v28 = v57;
          v5 = v58;
        }
        v30 = *(_QWORD *)(v7 + 136);
        if ( v7 != v30 && *(int *)(v30 + 20) >= 0 )
        {
          if ( v12 == -1073741740 )
          {
            *(_DWORD *)(*(_QWORD *)(v7 + 136) + 20LL) = -1073741608;
            v42 = *(_QWORD *)(v7 + 136);
            v12 = v73;
            v7 = v70;
LABEL_213:
            *(_DWORD *)(v42 + 4) |= 0x8000000u;
            goto LABEL_62;
          }
          if ( v12 < 0 )
          {
            if ( (v51 = *(_QWORD *)(v71 + 184), v67 = v51, *(_BYTE *)(v7 + 28) != 4)
              || v12 != -1073741801 && v12 != -1073741670 && v12 != -1073741663
              || (*(_DWORD *)(v71 + 16) & 2) == 0
              || *(_DWORD *)(v51 + 8) <= 0x1000u )
            {
              *(_DWORD *)(v30 + 20) = v12;
              v42 = *(_QWORD *)(v7 + 136);
              goto LABEL_213;
            }
          }
        }
LABEL_62:
        if ( v12 == -1073741608
          || v12 == -1073741432
          || (unsigned __int8)CcIsCacheManagerCallbackNeeded((unsigned int)v12) )
        {
          v35 = *(_BYTE *)(v7 + 28);
          if ( v35 == 2 )
          {
            v55 = 1;
            if ( (*(_DWORD *)(v7 + 4) & 0x800) != 0 )
            {
              v12 = 259;
              goto LABEL_139;
            }
          }
          else
          {
            if ( v35 != 3
              || v7 == *(_QWORD *)(v7 + 136) && *(_BYTE *)IoGetTopLevelIrp() && (*(_DWORD *)(v71 + 16) & 2) == 0 )
            {
              if ( v7 != *(_QWORD *)(v7 + 136)
                || !*(_BYTE *)IoGetTopLevelIrp()
                || (*(_DWORD *)(v7 + 16) & 0x400000) != 0 )
              {
                if ( v12 == -1073741432 )
                {
                  ++*(_DWORD *)(v13 + 4860);
                  if ( *(_QWORD *)(v13 + 1336) == NtfsLarge0.QuadPart )
                  {
                    _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v13 + 1336),
                      *(_QWORD *)(v13 + 824),
                      NtfsLarge0.QuadPart);
                    v7 = v70;
                  }
                  if ( *(_QWORD *)(v7 + 136) == v7
                    && (*(_DWORD *)(v13 + 572) & 1) == 0
                    && (*(_DWORD *)(v7 + 4) & 0x80000) == 0 )
                  {
                    if ( (*(_DWORD *)(v7 + 12) & 0x800) != 0
                      && *(_BYTE *)(v7 + 28) == 4
                      && *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                    {
                      TopLevelIrp = IoGetTopLevelIrp();
                      *((_QWORD *)TopLevelIrp + 3) |= 0x80000000uLL;
                    }
                    else
                    {
                      StartContext = 0LL;
                      NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&StartContext);
                      v53 = StartContext;
                      if ( StartContext )
                      {
                        NtfsSetIrpContextVcb((__int64)StartContext, v13);
                        v53[24] = *(_QWORD *)(v53[12] + 824LL);
                        *((_DWORD *)v53 + 96) = *(_DWORD *)(v7 + 384);
                        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 576));
                        v54 = *(_DWORD *)(v13 + 572);
                        if ( (v54 & 1) != 0 )
                        {
                          NtfsCleanupIrpContext((__int64)v53, 0);
                          StartContext = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v13 + 572) = v54 | 1;
                        }
                        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 576));
                      }
                    }
                  }
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x190E26u);
                v12 = -1073741740;
                goto LABEL_139;
              }
              if ( (*(_DWORD *)(v7 + 4) & 0x800) != 0 )
              {
                v31 = (_QWORD *)v7;
                StartContext = (PVOID)v7;
LABEL_66:
                if ( v12 != -1073740761 || (*(_DWORD *)(v7 + 12) & 0x800) == 0 || *(_BYTE *)(v7 + 28) != 4 )
                {
LABEL_67:
                  if ( v31 )
                  {
                    v36 = 0;
                    if ( v31[13] && (unsigned __int8)(*((_BYTE *)v31 + 28) - 3) <= 1u )
                      v36 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v71 + 184) + 48LL) + 24LL) + 512LL) & 0x400000) != 0;
                    *((_DWORD *)v31 + 5) = 0;
                    *((_DWORD *)v31 + 4) &= ~0x20000u;
                    *((_DWORD *)v31 + 2) |= 2u;
                    v37 = NtfsPostRequest((char *)v31, v31[13], v31 == (_QWORD *)v7, v36);
                    if ( v31 == (_QWORD *)v7 )
                    {
                      v71 = 0LL;
                      v7 = 0LL;
                      v70 = 0LL;
                      v12 = v37;
                      v73 = v37;
                    }
                  }
                  if ( v55 )
                  {
                    *(_DWORD *)(v7 + 4) |= 0x400u;
                    *(_DWORD *)(v7 + 20) = 0;
                  }
                  else if ( !v7 || (*(_DWORD *)(v7 + 12) & 0x42) != 2 && !v28 )
                  {
                    goto LABEL_75;
                  }
                  v71 = 0LL;
LABEL_75:
                  if ( v71 )
                  {
                    if ( *(_BYTE *)(v7 + 28) == 4 && (*(_BYTE *)(v7 + 29) & 6) == 6 )
                    {
                      v34 = *(struct _MDL **)(v71 + 8);
                      if ( v34 )
                      {
                        CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(v71 + 184) + 48LL), v34);
                        *(_QWORD *)(v71 + 8) = 0LL;
                      }
                    }
                  }
                  if ( !v7 )
                    goto LABEL_81;
                  if ( (*(_DWORD *)(v7 + 4) & 0x400) == 0 && (*(_DWORD *)(v7 + 12) & 0x10000) == 0
                    || v12 != -1073741608 && v12 != -1073741432 )
                  {
                    v38 = (_QWORD *)(v7 + 432);
                    v39 = *(_QWORD **)(v7 + 432);
                    if ( v39 )
                    {
                      while ( v39 != v38 )
                      {
                        v40 = v39 - 7;
                        v68 = v40;
                        v39 = (_QWORD *)*v39;
                        if ( (v40[2] & 0xF) == 5 )
                        {
                          *((_DWORD *)v40 + 4) = (unsigned __int8)*((_DWORD *)v40 + 4);
                          TxfRemoveTxfFcbCleanupStruct(v40, &v68, 0LL);
                        }
                      }
                    }
                  }
                  v32 = *(_DWORD *)(v7 + 16);
                  if ( (v32 & 1) != 0 && v71 )
                  {
                    *(_DWORD *)(v7 + 16) = v32 | 2;
                  }
                  else
                  {
LABEL_81:
                    v12 = v73;
                    if ( !NtfsStatusDebugFlags
                      || !v73
                      || v73 == 294
                      || v73 - 298 <= 1
                      || v73 >= 0xFFFFFFED
                      || v73 == -1073741608
                      || v73 == -1073741802
                      || v73 == -1073741807
                      || v73 + 2147483643 <= 1
                      || v73 == 259 )
                    {
                      v7 = v70;
                    }
                    else
                    {
                      v7 = v70;
                      NtfsStatusTraceAndDebugInternal(v70, v73, 0x190F1Du);
                    }
                    LOBYTE(v4) = (v73 & 0x80000000) == 0;
                    NtfsExtendedCompleteRequestInternal(v7, v71, v73, v71 != 0, v4);
                  }
                  if ( v5 )
                  {
                    *(_DWORD *)(v7 + 20) = v12;
                    v43 = NtfsPostRepairRequest(v5, v28);
                    v12 = v43;
                    if ( v43 != -1073741608 && (*(_DWORD *)(v7 + 12) & 0x42) != 2 )
                    {
                      v44 = *(_DWORD *)(v5 + 16);
                      if ( (v44 & 1) != 0 && v28 )
                      {
                        *(_DWORD *)(v5 + 16) = v44 | 2;
                      }
                      else
                      {
                        v12 = v43;
                        if ( NtfsStatusDebugFlags
                          && v43 != 294
                          && v43
                          && v43 - 298 > 1
                          && v43 < 0xFFFFFFED
                          && v43 != -1073741802
                          && v43 != -1073741807
                          && v43 + 2147483643 > 1
                          && v43 != 259 )
                        {
                          NtfsStatusTraceAndDebugInternal(v5, v43, 0x190F4Fu);
                        }
                        NtfsExtendedCompleteRequestInternal(v5, v28, v43, v69 != 0, (v43 & 0x80000000) == 0);
                      }
                    }
                  }
                  return (unsigned int)v12;
                }
                v12 = -1073741672;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000098, 0x190E39u);
LABEL_139:
                v73 = v12;
                v7 = v70;
                v31 = StartContext;
                goto LABEL_67;
              }
            }
            v55 = 1;
          }
        }
        v31 = StartContext;
        goto LABEL_66;
      }
      if ( a2 && (a2 & 3) == 0 )
      {
        v47 = *(_QWORD *)(a2 + 152);
        NtfsFreeRepairItem(*(PVOID *)(v7 + 376));
        *(_QWORD *)(v7 + 376) = 0LL;
        NtfsPostVcbIsCorrupt(v7, 0, 0, 0, v47);
        v10 = v57;
        goto LABEL_17;
      }
      if ( (a2 & 2) != 0 )
      {
        a2 &= 0xFFFFFFFFFFFFFFFCuLL;
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 20), 0, 1) )
          NtfsFreeRepairItem((PVOID)a2);
        *(_QWORD *)(v7 + 376) = 0LL;
        v7 = v70;
      }
    }
    v10 = 0LL;
    goto LABEL_17;
  }
  if ( NtfsStatusDebugFlags
    && a3
    && a3 != 294
    && a3 - 298 > 1
    && a3 < 0xFFFFFFED
    && a3 != -1073741608
    && a3 != -1073741802
    && a3 != -1073741807
    && a3 + 2147483643 > 1
    && a3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 0x190A0Bu);
  }
  NtfsExtendedCompleteRequestInternal(0LL, v71, a3, v71 != 0, (a3 & 0x80000000) == 0);
  return a3;
}
