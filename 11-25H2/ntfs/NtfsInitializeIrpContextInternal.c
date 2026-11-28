/*
 * XREFs of NtfsInitializeIrpContextInternal @ 0x140004320
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x1400029F0 (NtfsIoPerfPostFileObjectInfo.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140002C30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdWrite @ 0x140004710 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140004EB0 (NtfsFsdRead.c)
 *     NtfsIoPerfCollectBasicData @ 0x14000A190 (NtfsIoPerfCollectBasicData.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x14000A690 (NtfsIoPerfCollectReadWriteData.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsMcbCleanupLruQueue @ 0x140011600 (NtfsMcbCleanupLruQueue.c)
 *     NtfsIoPerfPostFileObjectLatency @ 0x140026460 (NtfsIoPerfPostFileObjectLatency.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x140041968 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsPostHotFix @ 0x140047728 (NtfsPostHotFix.c)
 *     TxfThawRmsWorker @ 0x140053EE0 (TxfThawRmsWorker.c)
 *     TxfCreateIrpContextForRecovery @ 0x1400BA090 (TxfCreateIrpContextForRecovery.c)
 *     NtfsFsdShutdown @ 0x1400BA980 (NtfsFsdShutdown.c)
 *     NtfsSpotVerifyExpiry @ 0x1400CCEF0 (NtfsSpotVerifyExpiry.c)
 *     NtfsFastUnlockAllByKey @ 0x1400E2E50 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1400E4340 (NtfsFastIoCheckIfPossible.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E51D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsNotifyAccessCheck @ 0x1400EF7A4 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x140102C70 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x14010F450 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x14011C500 (TxfRollbackToSavepoint.c)
 *     TxfTransSwitchLoggingMode @ 0x14011CEF0 (TxfTransSwitchLoggingMode.c)
 *     NtfsPostRestartUsnJournal @ 0x1401225F0 (NtfsPostRestartUsnJournal.c)
 *     NtfsFsdDispatchSwitch @ 0x14016B980 (NtfsFsdDispatchSwitch.c)
 *     NtfsCopyReadA @ 0x14016E800 (NtfsCopyReadA.c)
 *     NtfsMdlReadA @ 0x140170110 (NtfsMdlReadA.c)
 *     NtfsFspClose @ 0x140189F40 (NtfsFspClose.c)
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x14018A6E0 (NtfsFsdClose.c)
 *     NtfsFlushLsnStreamsWorker @ 0x14019E520 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsCheckpointAllVolumes @ 0x14019E760 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdSetInformation @ 0x1401A1F30 (NtfsFsdSetInformation.c)
 *     NtfsCommonQueryOpen @ 0x1401B2E70 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1401B4710 (NtfsFsdCreate.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1401BDEB0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFsdCleanup @ 0x1401C15F0 (NtfsFsdCleanup.c)
 *     NtfsCopyWriteA @ 0x1401CA8A0 (NtfsCopyWriteA.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB480 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFsdDirectoryControl @ 0x1401DF1E0 (NtfsFsdDirectoryControl.c)
 *     TxfTransMgrPrepareCommit @ 0x1401E9714 (TxfTransMgrPrepareCommit.c)
 *     TxfDeleteLinks @ 0x1401ED1F0 (TxfDeleteLinks.c)
 *     NtfsFastUnlockAll @ 0x1401F3D20 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockSingle @ 0x1401F3F90 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1401F4310 (NtfsFastLock.c)
 *     NtfsFastQueryBasicInfo @ 0x1401FBA40 (NtfsFastQueryBasicInfo.c)
 *     TxfInitializeVolume @ 0x1401FC9B8 (TxfInitializeVolume.c)
 *     NtfsFsdFileSystemControl @ 0x1401FD930 (NtfsFsdFileSystemControl.c)
 *     NtfsIssueBypassIo @ 0x140213ED0 (NtfsIssueBypassIo.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402161F0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x14021D940 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCleanCheckpoint @ 0x14021FC00 (NtfsCleanCheckpoint.c)
 *     TxfFlushToLsn @ 0x140231288 (TxfFlushToLsn.c)
 *     NtfsFsdFlushBuffers @ 0x14023A360 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdDeviceControl @ 0x1402407C0 (NtfsFsdDeviceControl.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246E40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFsdLockControl @ 0x1402527A0 (NtfsFsdLockControl.c)
 *     TxfTransMgrAbort @ 0x14026208C (TxfTransMgrAbort.c)
 *     NtfsFsdPnp @ 0x1402685E0 (NtfsFsdPnp.c)
 *     NtfsPrepareMdlWriteA @ 0x140279400 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckUsnTimeOut @ 0x14027AE00 (NtfsCheckUsnTimeOut.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140280260 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsPostSpecial @ 0x140281A9C (NtfsPostSpecial.c)
 *     TxfProcessDeferredAbortQueue @ 0x140282D38 (TxfProcessDeferredAbortQueue.c)
 *     TxfCriticalRmWorkItem @ 0x140283080 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x140295E6C (TxfScavengeTxfIds.c)
 *     NtfsInitializeNtfsData @ 0x1402E7110 (NtfsInitializeNtfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

__int64 __fastcall NtfsInitializeIrpContextInternal(_IRP *Irp, char a2, char a3, __int64 *a4)
{
  int v7; // ebp
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // rdx
  char v13; // r12
  char v14; // r13
  __int16 v15; // cx
  ULONG RequestorProcessId; // eax
  HANDLE CurrentProcessId; // rcx
  __int64 v18; // r14
  __int64 v19; // rbp
  __int64 v20; // rdi
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  unsigned int LockArray_high; // eax
  __int64 v28; // rdi
  _QWORD *v29; // rax
  void *v30; // rax
  _OWORD *ActivityIdThread; // rax
  __int64 v32; // r8
  __int64 v33; // r8
  char v34; // al
  int v35; // [rsp+60h] [rbp+8h]

  v7 = 0;
  if ( Irp )
  {
    v8 = *((_QWORD *)Irp + 23);
    v9 = *(_QWORD *)(v8 + 40);
    v10 = *(_QWORD *)(v8 + 48);
    if ( *(_WORD *)(v9 + 2) == 336 )
    {
      if ( v10 && (*(_BYTE *)v8 != 13 || (*(_BYTE *)(v8 + 1) & 0xFB) != 0) )
      {
        v34 = NtfsStatusDebugFlags;
        *a4 = 0LL;
        if ( !a3 )
        {
          if ( !v34 )
            return 3221225488LL;
          v32 = 2242264LL;
          goto LABEL_50;
        }
        if ( v34 )
        {
          v33 = 2242262LL;
          goto LABEL_65;
        }
LABEL_66:
        ExRaiseStatus(-1073741808);
      }
      v11 = 0LL;
    }
    else
    {
      v11 = v9 + 384;
      if ( v10 )
      {
        if ( !*(_BYTE *)v8
          || *(_BYTE *)v8 == 27
          || ((v12 = *(_QWORD *)(v10 + 16)) == 0 || *(_QWORD *)(v12 + 8) == v9)
          && (!*(_QWORD *)(v10 + 24)
           || KeGetCurrentIrql() >= 2u
           || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 24LL) + 192LL) == v11) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL) & 0x10) != 0
            || *(_BYTE *)v8 == 4 && (*((_DWORD *)Irp + 4) & 1) != 0 && (*(_BYTE *)(v8 + 2) & 4) != 0 )
          {
            v7 = 8;
          }
          goto LABEL_13;
        }
        if ( !a3 )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225488LL;
          v32 = 2242327LL;
LABEL_50:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v32);
          return 3221225488LL;
        }
        if ( NtfsStatusDebugFlags )
        {
          v33 = 2242325LL;
LABEL_65:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v33);
          goto LABEL_66;
        }
        goto LABEL_66;
      }
    }
LABEL_13:
    v13 = *(_BYTE *)v8;
    v14 = *(_BYTE *)(v8 + 1);
    goto LABEL_14;
  }
  v11 = 0LL;
  v13 = 28;
  v14 = 0;
LABEL_14:
  if ( *a4 )
  {
    v15 = 544;
    v35 = v7;
LABEL_16:
    *(_WORD *)*a4 = 1802;
    *(_WORD *)(*a4 + 2) = v15;
    *(_QWORD *)(*a4 + 104) = Irp;
    if ( !Irp || *((_BYTE *)Irp + 67) > *((_BYTE *)Irp + 66) || (*(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) & 1) != 0 )
    {
      *(_QWORD *)(*a4 + 504) = PsGetCurrentProcessId();
      v18 = *a4 + 112;
      v19 = v18;
      if ( !Irp )
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          v20 = v18 + 8;
          *(_OWORD *)(v18 + 8) = *ActivityIdThread;
        }
        else
        {
          v20 = 0LL;
        }
LABEL_25:
        *(_QWORD *)v18 = v20;
        v21 = *a4;
        *(_QWORD *)(*a4 + 96) = v11;
        if ( v11 && (*(_DWORD *)(v11 + 24) & 0x20000) != 0 )
          *(_DWORD *)(v21 + 16) |= 0x100000u;
        else
          *(_DWORD *)(v21 + 16) &= ~0x100000u;
        *(_BYTE *)(*a4 + 28) = v13;
        *(_BYTE *)(*a4 + 29) = v14;
        if ( a2 )
          *(_DWORD *)(*a4 + 12) |= 1u;
        *(_DWORD *)(*a4 + 12) |= v35;
        v22 = (_QWORD *)(*a4 + 160);
        v22[1] = v22;
        *v22 = v22;
        v23 = (_QWORD *)(*a4 + 144);
        v23[1] = v23;
        *v23 = v23;
        *(_QWORD *)(*a4 + 136) = *a4;
        v24 = (_QWORD *)(*a4 + 272);
        v24[1] = v24;
        *v24 = v24;
        v25 = (_QWORD *)(*a4 + 456);
        v25[1] = v25;
        *v25 = v25;
        return 0LL;
      }
    }
    else
    {
      RequestorProcessId = IoGetRequestorProcessId(Irp);
      if ( RequestorProcessId )
        CurrentProcessId = (HANDLE)RequestorProcessId;
      else
        CurrentProcessId = PsGetCurrentProcessId();
      *(_QWORD *)(*a4 + 504) = CurrentProcessId;
      v18 = *a4 + 112;
      v19 = v18;
    }
    v20 = v19 + 8;
    if ( (int)IoGetActivityIdIrp(Irp, v19 + 8) < 0 )
      v20 = 0LL;
    goto LABEL_25;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  v28 = LockArray_high;
  v29 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIrpContextLookasideList + 96LL * LockArray_high));
  if ( v29 )
  {
    *v29 = v28;
    v30 = v29 + 1;
    if ( v30 )
    {
      *a4 = (__int64)v30;
      v35 = v7 | 0x80000;
      memset(v30, 0, 0x220uLL);
      v15 = 648;
      goto LABEL_16;
    }
  }
  _InterlockedIncrement(&NtfsFailedIrpContextAllocations);
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2242382LL);
    ExRaiseStatus(-1073741670);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2242384LL);
  return 3221225626LL;
}
