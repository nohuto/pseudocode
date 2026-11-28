/*
 * XREFs of NtfsPostSpecial @ 0x140281B7C
 * Callers:
 *     NtfsLogEvent @ 0x14005638C (NtfsLogEvent.c)
 *     NtfsOnFsLimitation @ 0x1400BC9E8 (NtfsOnFsLimitation.c)
 *     NtfsOnDiskFull @ 0x1400BDB98 (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1400C0F98 (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1400CC598 (NtfsPostCorruptionWorkItem.c)
 *     NtfsLogTornWrite @ 0x1400CF4B8 (NtfsLogTornWrite.c)
 *     NtfsPostUserLimit @ 0x1400EAA9C (NtfsPostUserLimit.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteObjectIdInternal @ 0x14016139C (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsCommonFileSystemControl @ 0x1401FDC40 (NtfsCommonFileSystemControl.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsPostRepairQuotaIndex @ 0x140205FA8 (NtfsPostRepairQuotaIndex.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B580 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F920 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPostScanBitmapEvent @ 0x140281A40 (NtfsPostScanBitmapEvent.c)
 *     NtfsPnpCallbackRoutine @ 0x14028FE70 (NtfsPnpCallbackRoutine.c)
 *     NtfsCheckSecurityFragmentation @ 0x1402A5418 (NtfsCheckSecurityFragmentation.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsInitializeIrpContextExtension @ 0x140051AEC (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(__int64 a1), _QWORD *a4, int a5)
{
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // ebp
  __int64 v12; // rbx
  __int64 ActivityIdThread; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  struct _FAST_MUTEX *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // [rsp+20h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v20 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 1, &v20);
  NtfsSetIrpContextVcb(v20, a2);
  v11 = a5;
  *(_QWORD *)(v9 + 200) = a3;
  *(_QWORD *)(v9 + 104) = a4;
  *(_DWORD *)(v9 + 384) = v11;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
  v12 = v20;
  *(_OWORD *)(v20 + 144) = 0LL;
  *(_OWORD *)(v12 + 160) = 0LL;
  *(_QWORD *)(v12 + 144) = 0LL;
  *(_QWORD *)(v12 + 160) = NtfsSpecialDispatch;
  *(_QWORD *)(v12 + 168) = v12;
  if ( a1 && (v9 = *(_QWORD *)(a1 + 112)) != 0
    || (ActivityIdThread = IoGetActivityIdThread(v9), (v9 = ActivityIdThread) != 0) )
  {
    ActivityIdThread = v12 + 120;
    *(_OWORD *)(v12 + 120) = *(_OWORD *)v9;
  }
  *(_QWORD *)(v12 + 112) = ActivityIdThread;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v19) = v11;
    McTemplateK0pq_EtwWriteTransfer(v9, (__int64)&WORKITEM_QUEUE, ActivityIdThread, v10, v19);
  }
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension(v12);
    **(_QWORD **)(v12 + 472) = *a4;
    KeAcquireGuardedMutex(&stru_140099B38);
    if ( dword_140099BA0 >= (unsigned int)dword_140099BA4 )
    {
      v17 = (_QWORD *)qword_140099B78;
      v18 = (_QWORD *)(v12 + 144);
      if ( *(__int64 **)qword_140099B78 != &qword_140099B70 )
        goto LABEL_16;
      *v18 = &qword_140099B70;
      v18[1] = v17;
      *v17 = v18;
      ++dword_140099BA8;
      qword_140099B78 = (__int64)v18;
    }
    else
    {
      ++dword_140099BA0;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
    }
    v16 = &stru_140099B38;
    goto LABEL_19;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( !NtfsScavengerRunning )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
    NtfsScavengerRunning = 1;
    goto LABEL_12;
  }
  v14 = (_QWORD *)qword_140099308;
  v15 = (_QWORD *)(v12 + 144);
  if ( *(__int64 **)qword_140099308 != &NtfsScavengerWorkList )
LABEL_16:
    __fastfail(3u);
  *v15 = &NtfsScavengerWorkList;
  v15[1] = v14;
  *v14 = v15;
  qword_140099308 = (__int64)v15;
LABEL_12:
  v16 = &NtfsScavengerLock;
LABEL_19:
  KeReleaseGuardedMutex(v16);
}
