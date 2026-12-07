/*
 * XREFs of ?QueueSystemCommandAndWaitInternal@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@AEAUVIDMM_PAGING_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@_N@Z
 * Callers:
 *     ?QueueLazySystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?VidMmFreeGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEBU_D3DKMT_FREEGPUVIRTUALADDRESS@@_N@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?VidMmAppendReadyPacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 *     ?VidMmGetNewPagingQueuePacket@@YAPEAUVIDMM_PAGING_QUEUE_PACKET@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::QueueSystemCommandAndWaitInternal(
        VIDMM_GLOBAL *this,
        struct _VIDMM_SYSTEM_COMMAND *a2,
        struct VIDMM_PAGING_QUEUE *a3,
        struct _VIDSCH_SYNC_OBJECT *a4,
        bool a5)
{
  __int64 v6; // r12
  struct VIDMM_PAGING_QUEUE **v10; // rdi
  struct VIDMM_PAGING_QUEUE **NewPagingQueuePacket; // rbx
  struct VIDMM_PAGING_QUEUE *v12; // rax
  char v13; // di
  bool v14; // si
  struct VIDMM_PAGING_QUEUE *v16; // [rsp+40h] [rbp-20h]
  _KEVENT Event; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+40h] BYREF
  PVOID Object; // [rsp+B0h] [rbp+50h] BYREF

  v18 = 0;
  v6 = *(_QWORD *)this;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 184), 0);
  v10 = (struct VIDMM_PAGING_QUEUE **)((char *)a3 + 16);
  *(_QWORD *)(v6 + 192) = KeGetCurrentThread();
  v16 = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)a3 + 9);
  *((_QWORD *)a3 + 9) = (char *)v16 + 1;
  NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a3 + 2);
  if ( NewPagingQueuePacket[1] != (struct VIDMM_PAGING_QUEUE *)((char *)a3 + 16)
    || (v12 = *NewPagingQueuePacket, *((struct VIDMM_PAGING_QUEUE ***)*NewPagingQueuePacket + 1) != NewPagingQueuePacket) )
  {
    __fastfail(3u);
  }
  *v10 = v12;
  *((_QWORD *)v12 + 1) = v10;
  *(_QWORD *)(v6 + 192) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 184), 0);
  KeLeaveCriticalRegion();
  if ( NewPagingQueuePacket == v10 )
  {
    NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE **)operator new(0xA0uLL, 0x38346956u, POOL_FLAG_PAGED);
    if ( !NewPagingQueuePacket )
    {
      NewPagingQueuePacket = 0LL;
      goto LABEL_6;
    }
  }
  else
  {
    memset(NewPagingQueuePacket, 0, 0xA0uLL);
  }
  NewPagingQueuePacket[5] = v16;
LABEL_6:
  if ( !a4 || *(_DWORD *)a2 == 118 )
  {
    v13 = 0;
  }
  else
  {
    v13 = 1;
    if ( !NewPagingQueuePacket )
    {
      VIDMM_GLOBAL::WaitForFence(this, a4, *((_QWORD *)a3 + 8));
      NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE **)VidMmGetNewPagingQueuePacket(
                                                             *(struct VIDMM_WORKER_THREAD **)this,
                                                             a3);
    }
  }
  *((_BYTE *)NewPagingQueuePacket + 24) = 0;
  *((_BYTE *)NewPagingQueuePacket + 25) = v13;
  Object = 0LL;
  *((_OWORD *)NewPagingQueuePacket + 3) = *(_OWORD *)a2;
  *((_OWORD *)NewPagingQueuePacket + 4) = *((_OWORD *)a2 + 1);
  *((_OWORD *)NewPagingQueuePacket + 5) = *((_OWORD *)a2 + 2);
  *((_OWORD *)NewPagingQueuePacket + 6) = *((_OWORD *)a2 + 3);
  *((_OWORD *)NewPagingQueuePacket + 7) = *((_OWORD *)a2 + 4);
  NewPagingQueuePacket[16] = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)a2 + 10);
  memset(&Event, 0, sizeof(Event));
  if ( !v13 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    NewPagingQueuePacket[7] = (struct VIDMM_PAGING_QUEUE *)&Event;
  }
  v14 = a5;
  if ( a5 )
  {
    v18 = -1073741776;
    NewPagingQueuePacket[10] = (struct VIDMM_PAGING_QUEUE *)&v18;
  }
  VidMmAppendReadyPacket(
    *(struct VIDMM_WORKER_THREAD **)this,
    a3,
    (struct VIDMM_PAGING_QUEUE_PACKET *)NewPagingQueuePacket,
    (unsigned __int64 *)&Object);
  if ( v14 )
  {
    if ( v13 )
    {
      VIDMM_GLOBAL::WaitForFence(this, a4, (unsigned __int64)Object);
    }
    else
    {
      Object = &Event;
      KeWaitForMultipleObjects(1u, &Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
    }
  }
  return v18;
}
