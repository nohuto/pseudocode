/*
 * XREFs of ?Evict@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K@Z
 * Callers:
 *     ?VidMmEvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 *     VidMmEvict
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?UnreferenceAllocationList@VIDMM_DEVICE@@QEAAXPEAPEAUVIDMM_ALLOC@@_KPEA_K@Z
 *     ?VidMmAppendReadyPacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 *     ?VidMmGetNewPagingQueuePacket@@YAPEAUVIDMM_PAGING_QUEUE_PACKET@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 */

void __fastcall VIDMM_GLOBAL::Evict(
        VIDMM_GLOBAL *this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_MULTI_ALLOC **a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  struct VIDMM_MULTI_ALLOC **v6; // rsi
  __int64 v7; // rbx
  VIDMM_GLOBAL *v8; // r13
  struct VIDMM_MULTI_ALLOC **v9; // r15
  unsigned int v10; // ebx
  unsigned int v11; // r12d
  volatile signed __int32 *v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16; // r15
  _QWORD *v17; // rax
  int v18; // edx
  __int64 v19; // r13
  struct VIDMM_PAGING_QUEUE_PACKET *v20; // r14
  struct VIDMM_PAGING_QUEUE_PACKET *NewPagingQueuePacket; // rbx
  __int64 v22; // rax
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  struct VIDMM_WORKER_THREAD *v28; // rcx
  struct _VIDSCH_SYNC_OBJECT *v29; // r12
  __int64 v30; // [rsp+20h] [rbp-89h]
  struct VIDMM_PAGING_QUEUE *v31; // [rsp+30h] [rbp-79h]
  unsigned __int64 v32; // [rsp+38h] [rbp-71h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v33; // [rsp+40h] [rbp-69h]
  struct VIDMM_MULTI_ALLOC **v34; // [rsp+48h] [rbp-61h]
  __int64 v35; // [rsp+50h] [rbp-59h]
  _OWORD v36[9]; // [rsp+60h] [rbp-49h] BYREF
  int v38; // [rsp+110h] [rbp+67h] BYREF
  unsigned int v39; // [rsp+118h] [rbp+6Fh]

  v6 = a3;
  v7 = a4;
  v8 = this;
  VIDMM_DEVICE::UnreferenceAllocationList(a2, a3, a4, a6);
  v9 = &v6[v7];
  v34 = v9;
  if ( v6 != v9 )
  {
    v10 = a5;
    v11 = a5 & 2;
    v39 = v11;
    while ( 1 )
    {
      v12 = (volatile signed __int32 *)*v6;
      v13 = **(_QWORD **)*v6;
      if ( v11 )
      {
        DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v13 + 136));
        *(_BYTE *)(v13 + 43) = 1;
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v13 + 136));
        v10 = a5;
      }
      if ( !VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)v12) && !*((_DWORD *)v12 + 43) )
      {
        break;
      }
LABEL_23:
      if ( (byte_140082241 & 0x20) != 0 )
      {
        LODWORD(v30) = *((_DWORD *)v12 + 42);
        McTemplateK0pq_EtwWriteTransfer(v14, &EventVidMmEvict, v15, v12, v30);
      }
      if ( ++v6 == v9 )
      {
        return;
      }
      v10 = a5;
    }
    _InterlockedIncrement(v12 + 45);
    memset(v36, 0, 0x58uLL);
    LODWORD(v36[0]) = 207;
    *(_QWORD *)&v36[1] = v12;
    LODWORD(v36[2]) = v10;
    v16 = dword_1400825A4 || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 1) + 8LL) + 112LL) & 1) != 0;
    v17 = (_QWORD *)*((_QWORD *)v12 + 1);
    v18 = *(_DWORD *)(v13 + 24);
    v38 = 0;
    v19 = *(_QWORD *)v8;
    v31 = *(struct VIDMM_PAGING_QUEUE **)(32LL * (v18 & 0x3F) + v17[10]);
    v33 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)v31 + 11);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v19 + 184), 0);
    v20 = (struct VIDMM_PAGING_QUEUE *)((char *)v31 + 16);
    *(_QWORD *)(v19 + 192) = KeGetCurrentThread();
    v35 = *((_QWORD *)v31 + 9);
    *((_QWORD *)v31 + 9) = v35 + 1;
    NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE_PACKET *)*((_QWORD *)v31 + 2);
    if ( *((struct VIDMM_PAGING_QUEUE **)NewPagingQueuePacket + 1) != (struct VIDMM_PAGING_QUEUE *)((char *)v31 + 16)
      || (v22 = *(_QWORD *)NewPagingQueuePacket,
          *(struct VIDMM_PAGING_QUEUE_PACKET **)(*(_QWORD *)NewPagingQueuePacket + 8LL) != NewPagingQueuePacket) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v20 = v22;
    *(_QWORD *)(v22 + 8) = v20;
    *(_QWORD *)(v19 + 192) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v19 + 184), 0);
    KeLeaveCriticalRegion();
    if ( NewPagingQueuePacket == v20 )
    {
      NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE_PACKET *)operator new(0xA0uLL, 0x38346956u, POOL_FLAG_PAGED);
      if ( !NewPagingQueuePacket )
      {
        goto LABEL_15;
      }
    }
    else
    {
      memset(NewPagingQueuePacket, 0, 0xA0uLL);
    }
    *((_QWORD *)NewPagingQueuePacket + 5) = v35;
LABEL_15:
    if ( !*((_QWORD *)&v36[0] + 1) )
    {
      *((_QWORD *)&v36[0] + 1) = *((_QWORD *)v12 + 1);
    }
    v8 = this;
    if ( !NewPagingQueuePacket )
    {
      v29 = v33;
      do
      {
        VIDMM_GLOBAL::WaitForFence(this, v29, *((_QWORD *)v31 + 8));
        NewPagingQueuePacket = VidMmGetNewPagingQueuePacket(*(struct VIDMM_WORKER_THREAD **)this, v31);
      }
      while ( !NewPagingQueuePacket );
      v11 = v39;
    }
    v23 = v36[0];
    v24 = v36[1];
    *((_WORD *)NewPagingQueuePacket + 12) = 257;
    *((_OWORD *)NewPagingQueuePacket + 3) = v23;
    v25 = v36[2];
    *((_OWORD *)NewPagingQueuePacket + 4) = v24;
    v26 = v36[3];
    *((_OWORD *)NewPagingQueuePacket + 5) = v25;
    v27 = v36[4];
    *((_OWORD *)NewPagingQueuePacket + 6) = v26;
    *(_QWORD *)&v26 = *(_QWORD *)&v36[5];
    *((_OWORD *)NewPagingQueuePacket + 7) = v27;
    *((_QWORD *)NewPagingQueuePacket + 16) = v26;
    if ( v16 )
    {
      *((_QWORD *)NewPagingQueuePacket + 9) = &v38;
    }
    v28 = *(struct VIDMM_WORKER_THREAD **)this;
    v32 = 0LL;
    VidMmAppendReadyPacket(v28, v31, NewPagingQueuePacket, &v32);
    if ( v16 )
    {
      VIDMM_GLOBAL::WaitForFence(this, v33, v32);
    }
    v9 = v34;
    goto LABEL_23;
  }
}
