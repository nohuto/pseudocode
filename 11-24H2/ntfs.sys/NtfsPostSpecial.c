/*
 * XREFs of NtfsPostSpecial
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckSecurityFragmentation
 *     NtfsCommonCleanup
 *     NtfsCommonFileSystemControl
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteUsnJournal
 *     NtfsFreeRecentlyDeallocated
 *     NtfsLogEvent
 *     NtfsLogTornWrite
 *     NtfsMountVolume
 *     NtfsOnDiskFull
 *     NtfsOnFsLimitation
 *     NtfsPnpCallbackRoutine
 *     NtfsPostCorruptionWorkItem
 *     NtfsPostFrsConsolidation
 *     NtfsPostRepairQuotaIndex
 *     NtfsPostScanBitmapEvent
 *     NtfsPostUserLimit
 *     NtfsSetEndOfFileInfo
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsInitializeIrpContextExtension
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  __int64 v9; // r9
  int v10; // ebp
  __int64 v11; // rcx
  __int64 v12; // rbx
  const GUID *v13; // rcx
  const GUID *ActivityIdThread; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  _FAST_MUTEX *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // [rsp+20h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 1, &v21);
  NtfsSetIrpContextVcb(v21, a2);
  v10 = a5;
  *(_QWORD *)(v11 + 200) = a3;
  *(_QWORD *)(v11 + 104) = a4;
  *(_DWORD *)(v11 + 384) = v10;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
  v12 = v21;
  *(_OWORD *)(v21 + 144) = 0LL;
  *(_OWORD *)(v12 + 160) = 0LL;
  *(_QWORD *)(v12 + 144) = 0LL;
  *(_QWORD *)(v12 + 160) = NtfsSpecialDispatch;
  *(_QWORD *)(v12 + 168) = v12;
  if ( a1 && (v13 = *(const GUID **)(a1 + 112)) != 0LL
    || (ActivityIdThread = IoGetActivityIdThread(), (v13 = ActivityIdThread) != 0LL) )
  {
    ActivityIdThread = (const GUID *)(v12 + 120);
    *(GUID *)(v12 + 120) = *v13;
  }
  *(_QWORD *)(v12 + 112) = ActivityIdThread;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v20) = v10;
    McTemplateK0pq_EtwWriteTransfer((__int64)v13, &WORKITEM_QUEUE, ActivityIdThread, v9, v20);
  }
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension(v12);
    **(_QWORD **)(v12 + 472) = *a4;
    KeAcquireGuardedMutex(&stru_140099B38);
    if ( dword_140099BA0 >= (unsigned int)dword_140099BA4 )
    {
      v18 = (_QWORD *)qword_140099B78;
      v19 = (_QWORD *)(v12 + 144);
      if ( *(__int64 **)qword_140099B78 != &qword_140099B70 )
      {
        goto LABEL_16;
      }
      *v19 = &qword_140099B70;
      v19[1] = v18;
      *v18 = v19;
      ++dword_140099BA8;
      qword_140099B78 = (__int64)v19;
    }
    else
    {
      ++dword_140099BA0;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
    }
    v17 = &stru_140099B38;
    goto LABEL_19;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( !NtfsScavengerRunning )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
    NtfsScavengerRunning = 1;
    goto LABEL_12;
  }
  v15 = (_QWORD *)qword_140099308;
  v16 = (_QWORD *)(v12 + 144);
  if ( *(__int64 **)qword_140099308 != &NtfsScavengerWorkList )
  {
LABEL_16:
    __fastfail(3u);
  }
  *v16 = &NtfsScavengerWorkList;
  v16[1] = v15;
  *v15 = v16;
  qword_140099308 = (__int64)v16;
LABEL_12:
  v17 = &NtfsScavengerLock;
LABEL_19:
  KeReleaseGuardedMutex(v17);
}
