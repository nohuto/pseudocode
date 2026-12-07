/*
 * XREFs of NtfsInitializeIrpContextInternal
 * Callers:
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckUsnTimeOut
 *     NtfsCleanCheckpoint
 *     NtfsCommonQueryOpen
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsEdpKeysStateWnfCallback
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
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDirectoryControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFileSystemControl
 *     NtfsFsdFlushBuffers
 *     NtfsFsdLockControl
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdShutdown
 *     NtfsFsdWrite
 *     NtfsFspClose
 *     NtfsFspCloseInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsInitializeNtfsData
 *     NtfsIoPerfCollectBasicData
 *     NtfsIoPerfCollectReadWriteData
 *     NtfsIoPerfPostFileObjectInfo
 *     NtfsIoPerfPostFileObjectLatency
 *     NtfsIssueBypassIo
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMcbCleanupLruQueue
 *     NtfsMdlReadA
 *     NtfsNotifyAccessCheck
 *     NtfsPostHotFix
 *     NtfsPostRestartUsnJournal
 *     NtfsPostSpecial
 *     NtfsPrepareMdlWriteA
 *     NtfsProcessException
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsRepairItem
 *     NtfsSpotVerifyExpiry
 *     NtfsTelemetryPostVolumeInfo
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfAsynchronousRmShutdown
 *     TxfCreateIrpContextForRecovery
 *     TxfCriticalRmWorkItem
 *     TxfDeleteLinks
 *     TxfFlushToLsn
 *     TxfInitializeVolume
 *     TxfProcessDeferredAbortQueue
 *     TxfRollbackToSavepoint
 *     TxfScavengeTxfIds
 *     TxfThawRmsWorker
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransSwitchLoggingMode
 * Callees:
 *     memset
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsInitializeIrpContextInternal(PIRP Irp, char a2, char a3, __int64 *a4)
{
  int v7; // ebp
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  PDEVICE_OBJECT DeviceObject; // rcx
  PFILE_OBJECT FileObject; // rax
  ULONG *p_Flags; // r15
  PVPB Vpb; // rdx
  char MajorFunction; // r12
  UCHAR MinorFunction; // r13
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
  LPCGUID ActivityIdThread; // rax
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  char v34; // al
  int v35; // [rsp+60h] [rbp+8h]

  v7 = 0;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    DeviceObject = CurrentStackLocation->DeviceObject;
    FileObject = CurrentStackLocation->FileObject;
    if ( DeviceObject->Size == 336 )
    {
      if ( FileObject
        && (CurrentStackLocation->MajorFunction != 13 || (CurrentStackLocation->MinorFunction & 0xFB) != 0) )
      {
        v34 = NtfsStatusDebugFlags;
        *a4 = 0LL;
        if ( !a3 )
        {
          if ( !v34 )
          {
            return 3221225488LL;
          }
          v32 = 2242264;
          goto LABEL_50;
        }
        if ( v34 )
        {
          v33 = 2242262;
          goto LABEL_65;
        }
LABEL_66:
        ExRaiseStatus(STATUS_INVALID_DEVICE_REQUEST);
      }
      p_Flags = 0LL;
    }
    else
    {
      p_Flags = &DeviceObject[1].Flags;
      if ( FileObject )
      {
        if ( !CurrentStackLocation->MajorFunction
          || CurrentStackLocation->MajorFunction == 27
          || ((Vpb = FileObject->Vpb) == 0LL || Vpb->DeviceObject == DeviceObject)
          && (!FileObject->FsContext
           || KeGetCurrentIrql() >= 2u
           || *((ULONG **)CurrentStackLocation->FileObject->FsContext + 24) == p_Flags) )
        {
          if ( (CurrentStackLocation->FileObject->Flags & 0x10) != 0
            || CurrentStackLocation->MajorFunction == 4
            && (Irp->Flags & 1) != 0
            && (CurrentStackLocation->Flags & 4) != 0 )
          {
            v7 = 8;
          }
          goto LABEL_13;
        }
        if ( !a3 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225488LL;
          }
          v32 = 2242327;
LABEL_50:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v32);
          return 3221225488LL;
        }
        if ( NtfsStatusDebugFlags )
        {
          v33 = 2242325;
LABEL_65:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v33);
          goto LABEL_66;
        }
        goto LABEL_66;
      }
    }
LABEL_13:
    MajorFunction = CurrentStackLocation->MajorFunction;
    MinorFunction = CurrentStackLocation->MinorFunction;
    goto LABEL_14;
  }
  p_Flags = 0LL;
  MajorFunction = 28;
  MinorFunction = 0;
LABEL_14:
  if ( *a4 )
  {
    v15 = 544;
    v35 = v7;
LABEL_16:
    *(_WORD *)*a4 = 1802;
    *(_WORD *)(*a4 + 2) = v15;
    *(_QWORD *)(*a4 + 104) = Irp;
    if ( !Irp || Irp->CurrentLocation > Irp->StackCount || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
    {
      *(_QWORD *)(*a4 + 504) = PsGetCurrentProcessId();
      v18 = *a4 + 112;
      v19 = v18;
      if ( !Irp )
      {
        ActivityIdThread = IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          v20 = v18 + 8;
          *(GUID *)(v18 + 8) = *ActivityIdThread;
        }
        else
        {
          v20 = 0LL;
        }
LABEL_25:
        *(_QWORD *)v18 = v20;
        v21 = *a4;
        *(_QWORD *)(*a4 + 96) = p_Flags;
        if ( p_Flags && (p_Flags[6] & 0x20000) != 0 )
        {
          *(_DWORD *)(v21 + 16) |= 0x100000u;
        }
        else
        {
          *(_DWORD *)(v21 + 16) &= ~0x100000u;
        }
        *(_BYTE *)(*a4 + 28) = MajorFunction;
        *(_BYTE *)(*a4 + 29) = MinorFunction;
        if ( a2 )
        {
          *(_DWORD *)(*a4 + 12) |= 1u;
        }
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
      {
        CurrentProcessId = (HANDLE)RequestorProcessId;
      }
      else
      {
        CurrentProcessId = PsGetCurrentProcessId();
      }
      *(_QWORD *)(*a4 + 504) = CurrentProcessId;
      v18 = *a4 + 112;
      v19 = v18;
    }
    v20 = v19 + 8;
    if ( IoGetActivityIdIrp(Irp, (LPGUID)(v19 + 8)) < 0 )
    {
      v20 = 0LL;
    }
    goto LABEL_25;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
  {
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  }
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
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x22374Eu);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x223750u);
  }
  return 3221225626LL;
}
