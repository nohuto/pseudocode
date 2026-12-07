/*
 * XREFs of VidSchiUnblockUnorderedWaitQueuePacket
 * Callers:
 *     ?VidSchiCompleteAllWaitsPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiCompleteHwQueueWaitPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiReleasePacketToGpu@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiRundownUnorderedWaiterPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     VidSchiCleanupDeferredWaiterContext
 *     VidSchiSubmitWaitCommand
 *     VidSchiUnblockUnorderedWaiter
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUnwaitNativeFenceWaiters
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchiUnwaitWaitQueuePacket
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiUnblockUnorderedWaitQueuePacket(HwQueueStagingList *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  char v4; // r14
  __int64 v7; // rdi
  __int64 v8; // rsi
  char v9; // cl
  __int64 v10; // rbp
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8

  v3 = *(_QWORD *)(a2 + 88);
  v4 = a3;
  if ( v3 )
  {
    v7 = *(_QWORD *)(v3 + 104);
  }
  else
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 40LL) + 8LL);
  }
  v8 = *(_QWORD *)(v7 + 32);
  v9 = *(_BYTE *)(v8 + 7059);
  if ( v9 && (*(_DWORD *)(a2 + 48) != 4 || (*(_DWORD *)(a2 + 752) & 4) == 0) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 61440LL, v8, a2, 0LL);
    WdLogGlobalForLineNumber = 906;
LABEL_20:
    LOBYTE(a3) = v4;
    VidSchiUnwaitWaitQueuePacket(this, a2, a3, 0LL);
    if ( (byte_140082201 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, (const EVENT_DESCRIPTOR *)"h", v18, 15);
    }
    _InterlockedIncrement(&gulSyncObjTimeouted);
    return;
  }
  v10 = *(_QWORD *)(a2 + 760);
  if ( v9 )
  {
    *(LARGE_INTEGER *)(56LL * *(unsigned int *)(a2 + 744) + a2 + 296) = KeQueryPerformanceCounter(0LL);
    *(_DWORD *)(56LL * *(unsigned int *)(a2 + 744) + a2 + 304) = *(_DWORD *)(a2 + 48);
    RtlCaptureStackBackTrace(1u, 5u, (PVOID *)(a2 + 56LL * *(unsigned int *)(a2 + 744) + 312), 0LL);
    *(_DWORD *)(a2 + 744) = ((unsigned __int8)*(_DWORD *)(a2 + 744) + 1) & 7;
  }
  v11 = (_QWORD *)(a2 + 768);
  v12 = *(_QWORD *)(a2 + 768);
  if ( *(_QWORD *)(v12 + 8) != a2 + 768
    || (v13 = *(_QWORD **)(a2 + 776), (_QWORD *)*v13 != v11)
    || (*v13 = v12, *(_QWORD *)(v12 + 8) = v13, v14 = *(_QWORD **)(v10 + 184), *v14 != v10 + 176) )
  {
    __fastfail(3u);
  }
  *v11 = v10 + 176;
  *(_QWORD *)(a2 + 776) = v14;
  *v14 = v11;
  *(_QWORD *)(v10 + 184) = v11;
  *(_DWORD *)(a2 + 752) &= ~4u;
  --*(_DWORD *)(v10 + 40);
  v15 = *(_QWORD *)(a2 + 88);
  if ( v15 )
  {
    --*(_DWORD *)(v15 + 804);
  }
  else
  {
    v16 = *(_QWORD *)(a2 + 96);
    if ( v16 )
    {
      --*(_DWORD *)(v16 + 156);
    }
  }
  --*(_DWORD *)(v7 + 1844);
  --*(_DWORD *)(v8 + 872);
  if ( v4 )
  {
    goto LABEL_20;
  }
}
