/*
 * XREFs of WorkerThreadRun
 * Callers:
 *     ?VidMmWorkerThreadProc2@@YAXPEAX@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DeselectTask
 *     McTemplateK0pp_EtwWriteTransfer
 *     QueryCurrentTimePrecise
 *     QueryPendingTerminations
 *     SelectTask
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall WorkerThreadRun(struct VIDMM_WORKER_THREAD2 *a1)
{
  struct VIDMM_TASK *v2; // rsi
  int v3; // edi
  __int64 v4; // r8
  PULONG_PTR PushLock; // [rsp+30h] [rbp-30h] BYREF
  char v6; // [rsp+38h] [rbp-28h]
  __int128 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h]
  struct VIDMM_TASK *v9; // [rsp+70h] [rbp+10h] BYREF

  *((LARGE_INTEGER *)a1 + 673) = QueryCurrentTimePrecise();
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)&PushLock,
    (struct VIDMM_WORKER_THREAD2 *)((char *)a1 + 160),
    1);
  while ( 1 )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&PushLock);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(PushLock, 0);
    v6 = 1;
    PushLock[1] = (unsigned __int64)KeGetCurrentThread();
    KeClearEvent(*((PRKEVENT *)a1 + 3));
    QueryPendingTerminations(a1);
    v9 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    SelectTask((__int64)a1, &v7, (volatile signed __int32 **)&v9);
    v2 = v9;
    v3 = (**(__int64 (__fastcall ***)(struct VIDMM_TASK *, struct VIDMM_WORKER_THREAD2 *, __int128 *))v9)(v9, a1, &v7);
    if ( v3 == -1073741267 && (byte_140082203 & 1) != 0 )
    {
      McTemplateK0pp_EtwWriteTransfer(
        *((_QWORD *)v2 + 6),
        &EventPreemptTask,
        v4,
        *(_QWORD *)(*(_QWORD *)a1 + 24LL),
        *((_QWORD *)v2 + 6));
    }
    *((LARGE_INTEGER *)a1 + 673) = QueryCurrentTimePrecise();
    DeselectTask(a1, v2, &v7);
    if ( v3 == -1073741077 )
    {
      break;
    }
    if ( v3 != -1073741267 && v3 && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 195;
      break;
    }
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&PushLock);
}
