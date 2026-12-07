/*
 * XREFs of ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 * Callers:
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 *     AddDmaBufferToPool
 *     VidMmMakeResident
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 *     ?BeginMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitProjectedMemoryUsage@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?VidMmAppendReadyPacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 *     ?VidMmGetNewPagingQueuePacket@@YAPEAUVIDMM_PAGING_QUEUE_PACKET@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     VidSchIsMonitoredFenceSignaled
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_GLOBAL::MakeResident(
        struct VIDMM_WORKER_THREAD **this,
        struct VIDMM_PAGING_QUEUE *a2,
        struct VIDMM_MULTI_ALLOC **a3,
        struct VIDMM_MULTI_ALLOC **a4,
        bool a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  unsigned __int64 *v7; // rsi
  VIDMM_GLOBAL *k; // r13
  unsigned int v9; // r12d
  struct VIDMM_MULTI_ALLOC **v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // edx
  _QWORD *v19; // r8
  __int64 v20; // rax
  _QWORD *v21; // rcx
  VIDMM_ALLOC **v22; // r11
  VIDMM_ALLOC **i; // r9
  __int64 *v24; // r10
  __int64 v25; // rbx
  __int64 **v26; // r8
  __int64 v27; // r10
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // eax
  VIDMM_GLOBAL **v31; // rdx
  VIDMM_GLOBAL *v32; // r15
  unsigned __int64 *v33; // rsi
  unsigned __int64 v34; // rbx
  enum _D3DKMT_MEMORY_SEGMENT_GROUP v35; // r13d
  __int64 v36; // r8
  __int64 v37; // r14
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rax
  struct VIDMM_MULTI_ALLOC **v42; // r15
  struct VIDMM_MULTI_ALLOC **v43; // rcx
  struct VIDMM_MULTI_ALLOC **v44; // rdx
  __int64 v45; // rax
  _QWORD *v46; // rdx
  __int64 v47; // r8
  VIDMM_ALLOC **j; // r9
  __int64 v49; // rsi
  __int64 v50; // r9
  __int64 v51; // r10
  __int64 v52; // r11
  _QWORD *v53; // rax
  __int64 v54; // rdx
  _QWORD *v55; // rcx
  unsigned __int64 v56; // rax
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  __int64 v58; // rcx
  __int64 v59; // r8
  unsigned int v60; // ebx
  struct VIDMM_MULTI_ALLOC *v61; // rsi
  __int64 v62; // rbx
  struct _VIDSCH_SYNC_OBJECT *v63; // r12
  struct VIDMM_PAGING_QUEUE **v64; // r15
  struct VIDMM_PAGING_QUEUE *v65; // r13
  struct VIDMM_PAGING_QUEUE **NewPagingQueuePacket; // rdi
  struct VIDMM_PAGING_QUEUE *v67; // rax
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  bool v70; // r15
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  ULONG TimeIncrement; // eax
  __int64 v75; // rcx
  __int64 v76; // r15
  _QWORD *VaPagingHistoryEntry; // rax
  _QWORD *v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v82; // rcx
  unsigned __int64 v83; // rdx
  unsigned __int64 v84; // rax
  unsigned __int64 *v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // rcx
  __int64 v89; // [rsp+28h] [rbp-E0h]
  bool v90; // [rsp+58h] [rbp-B0h]
  __int64 v91; // [rsp+60h] [rbp-A8h] BYREF
  PULONG_PTR PushLock; // [rsp+68h] [rbp-A0h]
  __int64 v93; // [rsp+70h] [rbp-98h]
  __int64 v94; // [rsp+78h] [rbp-90h]
  VIDMM_GLOBAL **v95; // [rsp+80h] [rbp-88h]
  __int64 v96; // [rsp+88h] [rbp-80h]
  __int64 v97; // [rsp+90h] [rbp-78h] BYREF
  __int64 v98; // [rsp+98h] [rbp-70h]
  _OWORD v99[10]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v102; // [rsp+168h] [rbp+60h] BYREF
  struct VIDMM_MULTI_ALLOC **v103; // [rsp+170h] [rbp+68h]

  v103 = a4;
  v102 = (unsigned __int64)a3;
  v7 = a7;
  k = (VIDMM_GLOBAL *)this;
  v9 = 0;
  v11 = a3;
  v90 = a5;
  *a6 = 0LL;
  *v7 = 0LL;
  v12 = *((_QWORD *)a2 + 12);
  v96 = v12;
  v13 = *(_QWORD *)(v12 + 16);
  v14 = v13 == -48;
  v15 = v13 + 48;
  PushLock = (PULONG_PTR)v15;
  if ( !v14 && *(struct _KTHREAD **)(v15 + 8) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      v86,
      262146LL,
      v87,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx(PushLock, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)PushLock, v16, v17);
    ExAcquirePushLockExclusiveEx(PushLock, 0);
  }
  v18 = 0;
  PushLock[1] = (unsigned __int64)KeGetCurrentThread();
  v19 = *(_QWORD **)(v12 + 16);
  LODWORD(v93) = 2;
  if ( *(_DWORD *)(*v19 + 6944LL) )
  {
    do
    {
      v20 = (unsigned __int16)v18++;
      v21 = (_QWORD *)(v19[2] + 304 * v20);
      v21[14] = v21[10];
      v21[15] = v21[11];
      v21[16] = v21[12];
      v21[17] = v21[13];
    }
    while ( v18 < *(_DWORD *)(*v19 + 6944LL) );
  }
  v22 = &v11[(_QWORD)a4];
  for ( i = v11; i != v22; ++i )
  {
    v24 = **(__int64 ***)*i;
    v25 = *v24;
    if ( ((v24[3] & 0x40) == 0 || *(_QWORD *)(*(_QWORD *)(*((_QWORD *)*i + 1) + 8LL) + 296LL) == *(_QWORD *)v24[47])
      && !VIDMM_ALLOC::HasAnyResidencyReferences(*i)
      && !*((_BYTE *)v26 + 27) )
    {
      v29 = **v26;
      if ( (*((_BYTE *)v26 + 36) & 1) != 0 && (*(_DWORD *)(v29 + 24) & 0x1E0000) == 0x40000 )
      {
        v30 = 0;
      }
      else
      {
        v30 = (*(_DWORD *)(v29 + 24) >> 17) & 0xF;
      }
      v28 = *(_QWORD *)(*(_QWORD *)(v12 + 16) + 16LL) + 304LL * (*(_WORD *)(v27 + 24) & 0x3F);
      *(_QWORD *)(v28 + 8LL * v30 + 112) += *(_QWORD *)(v25 + 16);
      *((_BYTE *)v26 + 27) = 1;
    }
  }
  v31 = *(VIDMM_GLOBAL ***)(v12 + 16);
  *v7 = 0LL;
  v95 = v31;
  v32 = *v31;
  if ( *((_DWORD *)*v31 + 1736) )
  {
    do
    {
      v33 = (unsigned __int64 *)&v97;
      v34 = 0LL;
      v35 = D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL;
      v94 = (__int64)v31[2] + 304 * (unsigned __int16)v9 + 8;
      v36 = v94;
      v37 = v94 + 104 - (_QWORD)&v97;
      do
      {
        if ( v90 )
        {
          SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                                v32,
                                v9,
                                v35,
                                *(struct VIDMM_PARTITION **)(*(_QWORD *)(*(_QWORD *)(v36 + 16) + 40LL) + 296LL));
          v36 = v94;
          v38 = *((_QWORD *)SegmentGroupState + 3);
        }
        else
        {
          v38 = *(unsigned __int64 *)((char *)v33 + v37 - 80);
        }
        v39 = *(unsigned __int64 *)((char *)v33 + v37);
        *v33 = v38;
        if ( v39 > v38 )
        {
          v56 = v39 - v38;
          if ( v34 <= v56 )
          {
            v34 = v56;
          }
        }
        else
        {
          *v33 = v38 - v39;
        }
        ++v35;
        ++v33;
      }
      while ( v35 < 2 );
      if ( !v34 )
      {
        v40 = *(_QWORD *)(v36 + 120);
        if ( v40 > v98 + v97 )
        {
          v34 = v40 - (v98 + v97);
        }
      }
      v7 = a7;
      v31 = v95;
      v41 = *a7;
      if ( *a7 <= v34 )
      {
        v41 = v34;
      }
      ++v9;
      *a7 = v41;
      v32 = *v31;
    }
    while ( v9 < *((_DWORD *)*v31 + 1736) );
    v12 = v96;
    v11 = (struct VIDMM_MULTI_ALLOC **)v102;
    k = (VIDMM_GLOBAL *)this;
  }
  v42 = v103;
  v43 = v11;
  v44 = &v11[(_QWORD)v103];
  if ( v11 != v44 )
  {
    do
    {
      v45 = (__int64)*v43++;
      *(_BYTE *)(v45 + 27) = 0;
    }
    while ( v43 != v44 );
  }
  if ( *v7 )
  {
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v91);
    if ( (a5 & 2) != 0 )
    {
      VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(v12 + 32), 12, 0LL);
    }
    return 3221225495LL;
  }
  VIDMM_PROCESS_ADAPTER_INFO::BeginMemoryUsageChange(*(VIDMM_PROCESS_ADAPTER_INFO **)(v12 + 16));
  for ( j = v11; j != &v11[(_QWORD)v42]; ++*(_DWORD *)(v47 + 168) )
  {
    v49 = ***(_QWORD ***)*j;
    if ( !VIDMM_ALLOC::HasAnyResidencyReferences(*j) )
    {
      v53 = (_QWORD *)(v47 + 112);
      v54 = *(_QWORD *)(v47 + 112);
      if ( *(_QWORD *)(v54 + 8) != v47 + 112
        || (v55 = *(_QWORD **)(v47 + 120), (_QWORD *)*v55 != v53)
        || (*v55 = v54, *(_QWORD *)(v54 + 8) = v55, v46 = *(_QWORD **)(v12 + 160), *v46 != v12 + 152) )
      {
LABEL_39:
        __fastfail(3u);
      }
      *v53 = v12 + 152;
      *(_QWORD *)(v47 + 120) = v46;
      *v46 = v53;
      *(_QWORD *)(v12 + 160) = v53;
      v88 = **(_QWORD **)v47;
      if ( (*(_DWORD *)(v88 + 24) & 0x40) == 0
        || (v46 = *(_QWORD **)(*(_QWORD *)(v47 + 8) + 8LL), v46[37] == **(_QWORD **)(v88 + 376)) )
      {
        v58 = (*(_DWORD *)(v52 + 24) >> 13) & 0xF;
        *(_QWORD *)(v51 + 8 * v58 + 144) += *(_QWORD *)(v49 + 16);
      }
    }
    j = (VIDMM_ALLOC **)(v50 + 8);
  }
  VIDMM_PROCESS_ADAPTER_INFO::CommitMemoryUsageChange(*(VIDMM_PROCESS_ADAPTER_INFO **)(v12 + 16), (__int64)v46, v47);
  VIDMM_PROCESS_ADAPTER_INFO::CommitProjectedMemoryUsage(*(VIDMM_PROCESS_ADAPTER_INFO **)(v12 + 16));
  if ( (_DWORD)v93 == 1 )
  {
    LODWORD(v93) = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(PushLock, 0);
  }
  else
  {
    if ( (_DWORD)v93 != 2 )
    {
      goto LABEL_48;
    }
    v85 = PushLock;
    LODWORD(v93) = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v85, 0);
  }
  KeLeaveCriticalRegion();
LABEL_48:
  v60 = 0;
  v103 = &v11[(_QWORD)v42];
  if ( v11 != v103 )
  {
    while ( 1 )
    {
      v61 = *v11;
      if ( *((int *)*v11 + 45) > 0
        || (*((_DWORD *)v61 + 7) & 3) != 2
        || *((_DWORD *)k + 2) == 206 && *((struct VIDMM_MULTI_ALLOC **)k + 871) == v61 )
      {
        break;
      }
      v82 = **(_QWORD **)v61;
      v83 = *(_QWORD *)(v82 + 80);
      v75 = *(_DWORD *)(v82 + 24) & 0x3F;
      v84 = *((_QWORD *)k + v75 + 676);
      if ( (v84 <= v83 || v84 - v83 < 0x7FFFFFFF) && !VidSchIsMonitoredFenceSignaled(*((_QWORD *)k + v75 + 740), v83) )
      {
        break;
      }
LABEL_65:
      if ( (byte_140082201 & 0x20) != 0 )
      {
        LODWORD(v89) = *((_DWORD *)v61 + 42);
        McTemplateK0pq_EtwWriteTransfer(v75, &EventVidMmMakeResident, v59, v61, v89);
      }
      ++v11;
      if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(k) )
      {
        v76 = *a6;
        if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)k + 5124) )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)k + 5126, 0);
          v14 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
          *((_QWORD *)k + 5127) = KeGetCurrentThread();
          if ( v14 )
          {
            VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)k, 11, 0x30uLL);
          }
          else
          {
            VaPagingHistoryEntry = operator new(48, (VIDMM_GLOBAL *)((char *)k + 41032), 0xBu, 0);
          }
          v78 = VaPagingHistoryEntry;
          if ( VaPagingHistoryEntry )
          {
            VaPagingHistoryEntry[1] = a2;
            VaPagingHistoryEntry[2] = v61;
            *((_BYTE *)VaPagingHistoryEntry + 32) = v60 == 259;
            v79 = 0LL;
            if ( v60 == 259 )
            {
              v79 = v76;
            }
            v78[5] = v79;
            v80 = *((_QWORD *)v61 + 2);
            if ( v80 )
            {
              v80 = *(_QWORD *)(v80 + 32);
            }
            *v78 = 0LL;
            v78[3] = v80;
            *v78 = **(_QWORD **)(*((_QWORD *)a2 + 12) + 8LL);
          }
          *((_QWORD *)k + 5127) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)k + 5126, 0);
          KeLeaveCriticalRegion();
        }
      }
      if ( v11 == v103 )
      {
        return v60;
      }
    }
    memset(v99, 0, 0x58uLL);
    *(_QWORD *)&v99[2] = 0LL;
    v62 = *(_QWORD *)k;
    a5 = dword_14008248C == 0;
    LODWORD(a7) = 0;
    LODWORD(v99[0]) = 206;
    v63 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a2 + 11);
    *(_QWORD *)&v99[1] = v61;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v62 + 184), 0);
    v64 = (struct VIDMM_PAGING_QUEUE **)((char *)a2 + 16);
    *(_QWORD *)(v62 + 192) = KeGetCurrentThread();
    v65 = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)a2 + 9);
    *((_QWORD *)a2 + 9) = (char *)v65 + 1;
    NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a2 + 2);
    if ( NewPagingQueuePacket[1] != (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 16) )
    {
      goto LABEL_39;
    }
    v67 = *NewPagingQueuePacket;
    if ( *((struct VIDMM_PAGING_QUEUE ***)*NewPagingQueuePacket + 1) != NewPagingQueuePacket )
    {
      goto LABEL_39;
    }
    *v64 = v67;
    *((_QWORD *)v67 + 1) = v64;
    *(_QWORD *)(v62 + 192) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v62 + 184), 0);
    KeLeaveCriticalRegion();
    if ( NewPagingQueuePacket == v64 )
    {
      NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE **)operator new(0xA0uLL, 0x38346956u, POOL_FLAG_PAGED);
      if ( !NewPagingQueuePacket )
      {
        goto LABEL_55;
      }
    }
    else
    {
      memset(NewPagingQueuePacket, 0, 0xA0uLL);
    }
    NewPagingQueuePacket[5] = v65;
LABEL_55:
    if ( !*((_QWORD *)&v99[0] + 1) )
    {
      *((_QWORD *)&v99[0] + 1) = *((_QWORD *)v61 + 1);
    }
    for ( k = (VIDMM_GLOBAL *)this;
          !NewPagingQueuePacket;
          NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE **)VidMmGetNewPagingQueuePacket(*this, a2) )
    {
      VIDMM_GLOBAL::WaitForFence((VIDMM_GLOBAL *)this, v63, *((_QWORD *)a2 + 8));
    }
    v68 = v99[0];
    v69 = v99[1];
    v70 = a5;
    *((_WORD *)NewPagingQueuePacket + 12) = 257;
    *((_OWORD *)NewPagingQueuePacket + 3) = v68;
    v71 = v99[2];
    *((_OWORD *)NewPagingQueuePacket + 4) = v69;
    v72 = v99[3];
    *((_OWORD *)NewPagingQueuePacket + 5) = v71;
    v73 = v99[4];
    *((_OWORD *)NewPagingQueuePacket + 6) = v72;
    *(_QWORD *)&v72 = *(_QWORD *)&v99[5];
    *((_OWORD *)NewPagingQueuePacket + 7) = v73;
    NewPagingQueuePacket[16] = (struct VIDMM_PAGING_QUEUE *)v72;
    if ( v70 )
    {
      NewPagingQueuePacket[9] = (struct VIDMM_PAGING_QUEUE *)&a7;
    }
    TimeIncrement = KeQueryTimeIncrement();
    v102 = 0LL;
    NewPagingQueuePacket[17] = (struct VIDMM_PAGING_QUEUE *)(SharedUserData.TickCountQuad * TimeIncrement);
    VidMmAppendReadyPacket(*this, a2, (struct VIDMM_PAGING_QUEUE_PACKET *)NewPagingQueuePacket, &v102);
    if ( v70 )
    {
      VIDMM_GLOBAL::WaitForFence((VIDMM_GLOBAL *)this, v63, v102);
      v75 = (__int64)a6;
      v60 = (unsigned int)a7;
    }
    else
    {
      v75 = (__int64)a6;
      v60 = 259;
      LODWORD(a7) = 259;
      *a6 = v102;
    }
    if ( (*((_DWORD *)v61 + 7) & 0x20) != 0 && v60 == 259 )
    {
      *((_QWORD *)v61 + 32) = a2;
      *((_QWORD *)v61 + 35) = *(_QWORD *)v75;
    }
    goto LABEL_65;
  }
  return v60;
}
