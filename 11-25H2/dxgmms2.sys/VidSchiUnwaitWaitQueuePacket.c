/*
 * XREFs of VidSchiUnwaitWaitQueuePacket
 * Callers:
 *     ?VidSchiCompleteAllWaitsPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiCompleteHwQueueWaitPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiReleasePacketToGpu@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiRundownUnorderedWaiterPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     VidSchiCleanupDeferredWaiterContext
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiSubmitWaitCommand
 *     VidSchiUnblockUnorderedWaitQueuePacket
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUnwaitNativeFenceWaiters
 * Callees:
 *     ?AddHwQueue@HwQueueStagingList@@QEAAXPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?RemoveEntryListInstrumented@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_LIST_ENTRY@@1@Z
 *     McTemplateK0pp_EtwWriteTransfer
 *     VidSchiFreeQueuePacket
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiUnwaitContext
 */

void __fastcall VidSchiUnwaitWaitQueuePacket(
        HwQueueStagingList *this,
        __int64 a2,
        __int64 a3,
        struct VIDSCH_HW_QUEUE **a4)
{
  char v5; // r15
  __int64 v6; // rdx
  struct VIDSCH_HW_QUEUE **v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 *v14; // rcx
  int v15; // ecx
  __int64 v16; // rax
  int v17; // eax
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 *v24; // rcx

  v5 = a3;
  v6 = *(_QWORD *)(a2 + 88);
  v9 = (struct VIDSCH_HW_QUEUE **)(a2 + 96);
  if ( v6 )
  {
    v10 = *(_QWORD *)(v6 + 96);
  }
  else
  {
    v10 = *(_QWORD *)(*((_QWORD *)*v9 + 5) + 16LL);
  }
  v11 = *(_QWORD *)(v10 + 24);
  if ( (byte_140082201 & 1) != 0 )
  {
    if ( v6 )
    {
      v22 = *(_QWORD *)(v6 + 56);
      if ( !v22 || (*(_DWORD *)(v6 + 112) & 0x40) != 0 )
      {
        v22 = v6;
      }
    }
    else
    {
      v22 = *((_QWORD *)*v9 + 6);
      if ( !v22 )
      {
        v22 = (__int64)*v9;
      }
    }
    McTemplateK0pp_EtwWriteTransfer(v22, &EventUnwaitQueuePacket, a3, a2, v22);
  }
  v12 = (__int64 *)(a2 + 768);
  if ( *(_BYTE *)(v11 + 7059) )
  {
    RemoveEntryListInstrumented((KSPIN_LOCK *)v11, (struct _LIST_ENTRY *)(a2 + 768), (struct _LIST_ENTRY *)(a2 + 176));
  }
  else
  {
    v13 = *v12;
    if ( *(__int64 **)(*v12 + 8) != v12 )
    {
      goto LABEL_31;
    }
    v14 = *(__int64 **)(a2 + 776);
    if ( (__int64 *)*v14 != v12 )
    {
      goto LABEL_31;
    }
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    *v12 = 0LL;
    *(_QWORD *)(a2 + 776) = 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 760) + 48LL) == 6 )
  {
    v23 = (_QWORD *)(a2 + 784);
    v13 = *(_QWORD *)(a2 + 784);
    if ( *(_QWORD *)(v13 + 8) != a2 + 784 )
    {
      goto LABEL_31;
    }
    v24 = *(__int64 **)(a2 + 792);
    if ( (_QWORD *)*v24 != v23 )
    {
      goto LABEL_31;
    }
    *v24 = v13;
    *(_QWORD *)(v13 + 8) = v24;
    *v23 = 0LL;
    *(_QWORD *)(a2 + 792) = 0LL;
  }
  v15 = *(_DWORD *)(*(_QWORD *)(a2 + 760) + 48LL);
  if ( ((v15 - 2) & 0xFFFFFFFC) == 0 && v15 != 3 )
  {
    v16 = *(_QWORD *)(a2 + 88);
    if ( v16 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 808));
    }
    if ( (*(_DWORD *)(a2 + 752) & 8) != 0 )
    {
      --*(_DWORD *)(v11 + 876);
      *(_DWORD *)(a2 + 752) &= ~8u;
    }
  }
  VidSchiReleaseSyncObjectReference(*(char **)(a2 + 760), v13);
  v17 = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(a2 + 752) = *(_DWORD *)(a2 + 752) ^ ((unsigned __int8)*(_DWORD *)(a2 + 752) ^ (unsigned __int8)(2 * v5)) & 2 | 1;
  if ( (v17 & 0x10) != 0 )
  {
    v18 = (_QWORD *)(a2 + 32);
    v19 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v19 + 8) == a2 + 32 )
    {
      v20 = *(_QWORD **)(a2 + 40);
      if ( (_QWORD *)*v20 == v18 )
      {
        *v20 = v19;
        *(_QWORD *)(v19 + 8) = v20;
        *v18 = 0LL;
        *(_QWORD *)(a2 + 40) = 0LL;
        --*(_DWORD *)(*(_QWORD *)(a2 + 88) + 812LL);
        *(_DWORD *)(a2 + 64) &= ~0x10u;
        VidSchiFreeQueuePacket(*(_QWORD *)(a2 + 88), a2);
        return;
      }
    }
LABEL_31:
    __fastfail(3u);
  }
  v21 = *(_QWORD *)(a2 + 88);
  if ( v21 )
  {
    if ( (*(_DWORD *)(v21 + 192) & 0x20) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 88) + 192LL) &= ~0x20u;
      if ( VidSchiUnwaitContext(*(_QWORD *)(a2 + 88), 0x69C7u) )
      {
        *(_QWORD *)(v11 + 1480) = SharedUserData.TickCountQuad;
        KeSetEvent((PRKEVENT)(v11 + 1448), 0, 0);
      }
    }
  }
  else
  {
    if ( a4 && !*((_QWORD *)*v9 + 6) )
    {
      *a4 = *v9;
    }
    HwQueueStagingList::AddHwQueue(this, *v9);
  }
}
