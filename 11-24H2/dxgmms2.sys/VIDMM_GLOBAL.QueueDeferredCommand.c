/*
 * XREFs of ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 * Callers:
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?DelayExecution@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@IPEAUVIDMM_PAGING_QUEUE@@KPEA_K@Z
 *     ?EvictionTest@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?ForceDecommitOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?ForceDiscardOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAX@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 *     ?PinOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@K_KPEA_K@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 *     ?SetOneAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@I@Z
 *     ?UpdateAllocationProperty@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEBUVIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 *     ?VidMmiUpdateGpuVirtualAddress@VIDMM_GLOBAL@@SAXPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?VidMmAppendReadyPacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 *     ?VidMmGetNewPagingQueuePacket@@YAPEAUVIDMM_PAGING_QUEUE_PACKET@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::QueueDeferredCommand(
        struct VIDMM_WORKER_THREAD **this,
        struct VIDMM_PAGING_QUEUE *a2,
        struct _VIDMM_DEFERRED_COMMAND *a3,
        char a4,
        unsigned __int64 *a5)
{
  struct VIDMM_WORKER_THREAD *v6; // rbp
  struct VIDMM_PAGING_QUEUE **v10; // rsi
  struct VIDMM_PAGING_QUEUE *v11; // r13
  struct VIDMM_PAGING_QUEUE **NewPagingQueuePacket; // rdi
  struct VIDMM_PAGING_QUEUE *v13; // rax
  struct VIDMM_WORKER_THREAD *v14; // rcx
  struct _VIDSCH_SYNC_OBJECT *v16; // [rsp+20h] [rbp-48h]
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+78h] [rbp+10h] BYREF

  v6 = *this;
  v16 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a2 + 11);
  v17 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v6 + 23, 0);
  v10 = (struct VIDMM_PAGING_QUEUE **)((char *)a2 + 16);
  *((_QWORD *)v6 + 24) = KeGetCurrentThread();
  v11 = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)a2 + 9);
  *((_QWORD *)a2 + 9) = (char *)v11 + 1;
  NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a2 + 2);
  if ( NewPagingQueuePacket[1] != (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 16)
    || (v13 = *NewPagingQueuePacket, *((struct VIDMM_PAGING_QUEUE ***)*NewPagingQueuePacket + 1) != NewPagingQueuePacket) )
  {
    __fastfail(3u);
  }
  *v10 = v13;
  *((_QWORD *)v13 + 1) = v10;
  *((_QWORD *)v6 + 24) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v6 + 23, 0);
  KeLeaveCriticalRegion();
  if ( NewPagingQueuePacket != v10 )
  {
    memset(NewPagingQueuePacket, 0, 0xA0uLL);
LABEL_5:
    NewPagingQueuePacket[5] = v11;
    goto LABEL_6;
  }
  NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE **)operator new(0xA0uLL, 0x38346956u, POOL_FLAG_PAGED);
  if ( NewPagingQueuePacket )
  {
    goto LABEL_5;
  }
LABEL_6:
  if ( !*((_QWORD *)a3 + 1) )
  {
    *((_QWORD *)a3 + 1) = *(_QWORD *)(*((_QWORD *)a3 + 2) + 8LL);
  }
  for ( ;
        !NewPagingQueuePacket;
        NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE **)VidMmGetNewPagingQueuePacket(*this, a2) )
  {
    VIDMM_GLOBAL::WaitForFence((VIDMM_GLOBAL *)this, v16, *((_QWORD *)a2 + 8));
  }
  *((_WORD *)NewPagingQueuePacket + 12) = 257;
  *((_OWORD *)NewPagingQueuePacket + 3) = *(_OWORD *)a3;
  *((_OWORD *)NewPagingQueuePacket + 4) = *((_OWORD *)a3 + 1);
  *((_OWORD *)NewPagingQueuePacket + 5) = *((_OWORD *)a3 + 2);
  *((_OWORD *)NewPagingQueuePacket + 6) = *((_OWORD *)a3 + 3);
  *((_OWORD *)NewPagingQueuePacket + 7) = *((_OWORD *)a3 + 4);
  NewPagingQueuePacket[16] = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)a3 + 10);
  if ( a4 )
  {
    NewPagingQueuePacket[9] = (struct VIDMM_PAGING_QUEUE *)&v17;
  }
  if ( *(_DWORD *)a3 == 206 )
  {
    NewPagingQueuePacket[17] = (struct VIDMM_PAGING_QUEUE *)(SharedUserData.TickCountQuad * KeQueryTimeIncrement());
  }
  v14 = *this;
  v18 = 0LL;
  VidMmAppendReadyPacket(v14, a2, (struct VIDMM_PAGING_QUEUE_PACKET *)NewPagingQueuePacket, &v18);
  if ( a4 )
  {
    VIDMM_GLOBAL::WaitForFence((VIDMM_GLOBAL *)this, v16, v18);
  }
  else if ( a5 )
  {
    *a5 = v18;
    return 259LL;
  }
  return v17;
}
