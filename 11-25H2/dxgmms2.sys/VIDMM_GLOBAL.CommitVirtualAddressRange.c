/*
 * XREFs of ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 * Callers:
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_N@Z
 *     ?VidMmReserveGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAUVIDMM_PAGING_QUEUE@@PEAUD3DDDI_RESERVEGPUVIRTUALADDRESS@@@Z
 *     AddDmaBufferToPool
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmAppendReadyPacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 *     ?VidMmGetNewPagingQueuePacket@@YAPEAUVIDMM_PAGING_QUEUE_PACKET@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::CommitVirtualAddressRange(
        struct VIDMM_WORKER_THREAD **this,
        struct CVirtualAddressAllocator *a2,
        struct VIDMM_PAGING_QUEUE *a3,
        struct VIDMM_MAPPED_VA_RANGE *a4,
        unsigned int a5,
        const struct _DXGK_ADL *a6,
        unsigned __int64 *a7,
        struct VIDMM_VAD_PENDING_OPERATION *a8)
{
  __int128 v12; // xmm1
  unsigned __int64 *v13; // rdi
  char v14; // r15
  struct VIDMM_WORKER_THREAD *v15; // r13
  struct VIDMM_PAGING_QUEUE **v16; // r12
  struct VIDMM_PAGING_QUEUE **NewPagingQueuePacket; // rbx
  struct VIDMM_PAGING_QUEUE *v18; // rax
  struct _VIDSCH_SYNC_OBJECT *i; // r12
  struct VIDMM_WORKER_THREAD *v20; // rcx
  __int128 v22; // [rsp+28h] [rbp-A9h]
  __int128 v23; // [rsp+38h] [rbp-99h]
  __int128 v24; // [rsp+48h] [rbp-89h]
  __int128 v25; // [rsp+68h] [rbp-69h]
  _QWORD v26[12]; // [rsp+88h] [rbp-49h] BYREF
  struct VIDMM_PAGING_QUEUE *v27; // [rsp+120h] [rbp+4Fh]

  memset(v26, 0, 0x58uLL);
  v26[0] = -4294967183LL;
  v26[6] = a4;
  v12 = *(_OWORD *)a6;
  v26[5] = a2;
  *(_OWORD *)&v26[7] = v12;
  v26[9] = a8;
  if ( (_BYTE)a5 )
  {
    a6 = 0LL;
    return VIDMM_GLOBAL::CommitVirtualAddressRangeSystemCommand(
             0LL,
             (struct VIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE *)&v26[5],
             &a6);
  }
  *(_QWORD *)&v22 = 113LL;
  *((_QWORD *)&v22 + 1) = *((_QWORD *)a3 + 12);
  v23 = 0LL;
  if ( (*((_DWORD *)a4 + 18) & 0xF) == 1 )
  {
    *(_QWORD *)&v23 = *((_QWORD *)a4 + 8);
  }
  v13 = a7;
  v24 = *(_OWORD *)&v26[5];
  v25 = *(_OWORD *)&v26[9];
  BYTE8(v25) = 1;
  if ( !a7 || (v14 = 0, !dword_14008248C) )
  {
    v14 = 1;
  }
  v15 = *this;
  a8 = (struct VIDMM_VAD_PENDING_OPERATION *)*((_QWORD *)a3 + 11);
  a5 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v15 + 23, 0);
  v16 = (struct VIDMM_PAGING_QUEUE **)((char *)a3 + 16);
  *((_QWORD *)v15 + 24) = KeGetCurrentThread();
  v27 = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)a3 + 9);
  *((_QWORD *)a3 + 9) = (char *)v27 + 1;
  NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a3 + 2);
  if ( NewPagingQueuePacket[1] != (struct VIDMM_PAGING_QUEUE *)((char *)a3 + 16)
    || (v18 = *NewPagingQueuePacket, *((struct VIDMM_PAGING_QUEUE ***)*NewPagingQueuePacket + 1) != NewPagingQueuePacket) )
  {
    __fastfail(3u);
  }
  *v16 = v18;
  *((_QWORD *)v18 + 1) = v16;
  *((_QWORD *)v15 + 24) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v15 + 23, 0);
  KeLeaveCriticalRegion();
  if ( NewPagingQueuePacket == v16 )
  {
    NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE **)operator new(0xA0uLL, 0x38346956u, POOL_FLAG_PAGED);
    if ( !NewPagingQueuePacket )
    {
      goto LABEL_11;
    }
  }
  else
  {
    memset(NewPagingQueuePacket, 0, 0xA0uLL);
  }
  NewPagingQueuePacket[5] = v27;
LABEL_11:
  if ( !*((_QWORD *)&v22 + 1) )
  {
    *((_QWORD *)&v22 + 1) = *(_QWORD *)(v23 + 8);
  }
  for ( i = a8;
        !NewPagingQueuePacket;
        NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE **)VidMmGetNewPagingQueuePacket(*this, a3) )
  {
    VIDMM_GLOBAL::WaitForFence((VIDMM_GLOBAL *)this, i, *((_QWORD *)a3 + 8));
  }
  *((_WORD *)NewPagingQueuePacket + 12) = 257;
  *((_OWORD *)NewPagingQueuePacket + 3) = v22;
  *((_OWORD *)NewPagingQueuePacket + 4) = v23;
  *((_OWORD *)NewPagingQueuePacket + 5) = v24;
  *((_OWORD *)NewPagingQueuePacket + 6) = v12;
  *((_OWORD *)NewPagingQueuePacket + 7) = v25;
  NewPagingQueuePacket[16] = 0LL;
  if ( v14 )
  {
    NewPagingQueuePacket[9] = (struct VIDMM_PAGING_QUEUE *)&a5;
  }
  v20 = *this;
  a6 = 0LL;
  VidMmAppendReadyPacket(v20, a3, (struct VIDMM_PAGING_QUEUE_PACKET *)NewPagingQueuePacket, (unsigned __int64 *)&a6);
  if ( v14 )
  {
    VIDMM_GLOBAL::WaitForFence((VIDMM_GLOBAL *)this, i, (unsigned __int64)a6);
  }
  else if ( v13 )
  {
    *v13 = (unsigned __int64)a6;
    return 259LL;
  }
  return a5;
}
