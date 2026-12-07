/*
 * XREFs of ??1VIDMM_GLOBAL@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_GLOBAL@@QEAAPEAXI@Z
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??1DXGK_LOG@@QEAA@XZ
 *     ??1VIDMM_PHYSICAL_ADAPTER@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_DMA_POOL@@QEAAPEAXI@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?Clear@?$NonPagedPoolZeroedArray@UVIDMM_SEGMENT_GROUP_STATE@@$00$0GCDBGJFG@@@QEAAXXZ
 *     ?CloseAdapter@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 *     ?DestroyPagingFenceObjects@VIDMM_GLOBAL@@QEAAXXZ
 *     ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     ?DoDeferredUnlock@VIDMM_GLOBAL@@QEAAXXZ
 *     ?GetAdapterInfo@VIDMM_PARTITION@@QEAAPEAUVIDMM_PARTITION_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?LogTeardownTelemetry@VIDMM_GLOBAL@@QEAAXXZ
 *     ?VidMmiClosePerfCounters@@YAXPEAUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 *     ?VidMmReleaseDmaBuffer@@YAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     ?VidSchiDestroyNodeSchedulingLog@@YAXPEAU_VIDSCH_NODE@@@Z
 *     VidMmTerminateWorkerThread
 */

void __fastcall VIDMM_GLOBAL::~VIDMM_GLOBAL(VIDMM_GLOBAL *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  char *v5; // rbx
  __int64 v6; // rcx
  char **v7; // rax
  __int64 v8; // rsi
  unsigned int i; // ebx
  struct _VIDSCH_NODE **v10; // r8
  unsigned int v11; // r9d
  __int64 v12; // rdx
  struct _VIDSCH_NODE **v13; // rax
  unsigned int j; // ebx
  struct VIDMM_DMA_BUFFER *v15; // rcx
  VIDMM_DMA_POOL *v16; // rcx
  struct DXGADAPTER *v17; // rbx
  struct _RTL_BALANCED_NODE *v18; // rax
  VIDMM_PARTITION *k; // rbx
  struct VIDMM_PARTITION_ADAPTER_INFO *AdapterInfo; // rax
  struct VIDMM_PARTITION_ADAPTER_INFO *v21; // rsi
  VIDMM_PARTITION **v22; // rax
  VIDMM_PARTITION *v23; // rcx
  VIDMM_PARTITION *v24; // rcx
  unsigned int m; // ebx
  __int64 v26; // rcx
  _PCW_INSTANCE *v27; // rcx
  void *v28; // rcx
  char *v29; // rcx
  char *v30; // rbx
  unsigned int v31; // eax
  unsigned int n; // ebx
  _PCW_INSTANCE *v33; // rcx
  unsigned int v34; // ebx
  __int64 v35; // rax
  __int64 v36; // rbp
  void *v37; // rsi
  CVirtualAddressAllocator *v38; // rcx
  _BYTE v39[40]; // [rsp+20h] [rbp-28h] BYREF

  VIDMM_GLOBAL::LogTeardownTelemetry((struct DXGADAPTER **)this);
  v5 = (char *)this + 44792;
  if ( *((_QWORD *)this + 5599) )
  {
    DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
      (DXGAUTOEXPUSHLOCKEXCLUSIVE *)v39,
      (struct _EX_PUSH_LOCK *const)&VIDMM_GLOBAL::_AdapterListLock);
    v6 = *(_QWORD *)v5;
    if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 || (v7 = (char **)*((_QWORD *)this + 5600), *v7 != v5) )
    {
      __fastfail(3u);
    }
    *v7 = (char *)v6;
    *(_QWORD *)(v6 + 8) = v7;
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v39);
  }
  *((_BYTE *)this + 7016) = 1;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v3) + 24) = this;
    WdLogGlobalForLineNumber = 566;
  }
  VIDMM_GLOBAL::DoDeferredUnlock(this, v2, v4);
  v8 = *(_QWORD *)(*((_QWORD *)this + 2) + 744LL);
  if ( *(int *)(*(_QWORD *)(v8 + 16) + 3052LL) >= 2500 )
  {
    for ( i = 0; i < *(_DWORD *)(v8 + 80); ++i )
    {
      v10 = *(struct _VIDSCH_NODE ***)(v8 + 688);
      v11 = *(_DWORD *)(v8 + 760);
      v12 = i;
      v13 = &v10[v12];
      if ( i >= v11 )
      {
        v13 = *(struct _VIDSCH_NODE ***)(v8 + 688);
      }
      if ( (*((_DWORD *)*v13 + 3) & 2) != 0 )
      {
        if ( i < v11 )
        {
          v10 = (struct _VIDSCH_NODE **)((char *)v10 + v12 * 8);
        }
        VidSchiDestroyNodeSchedulingLog(*v10);
      }
    }
  }
  VIDMM_GLOBAL::DestroyPagingFenceObjects((struct VIDMM_PROCESS **)this);
  for ( j = 0; j < *((_DWORD *)this + 1736); ++j )
  {
    v15 = (struct VIDMM_DMA_BUFFER *)*((_QWORD *)this + j + 143);
    if ( v15 )
    {
      VidMmReleaseDmaBuffer(v15, 1);
      *((_QWORD *)this + j + 143) = 0LL;
    }
    v16 = (VIDMM_DMA_POOL *)*((_QWORD *)this + j + 79);
    if ( v16 )
    {
      VIDMM_DMA_POOL::`scalar deleting destructor'(v16);
    }
  }
  VIDMM_PAGING_PROCESS::DestroyPagingProcess((VIDMM_GLOBAL *)((char *)this + 40384));
  if ( *((_BYTE *)this + 40939) )
  {
    VIDMM_PROCESS::CloseAdapter((struct _KTHREAD **)g_pVidMmSystemProcess, this);
  }
  v17 = *(struct DXGADAPTER **)this;
  *((_QWORD *)this + 5555) = 0LL;
  if ( v17 )
  {
    VidMmTerminateWorkerThread((__int64)v17);
    operator delete(v17);
    *(_QWORD *)this = 0LL;
  }
  DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
    (DXGAUTOEXPUSHLOCKSHARED *)v39,
    (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
  v18 = VIDMM_PARTITION::_PartitionTree;
  k = 0LL;
  while ( v18 )
  {
    k = (VIDMM_PARTITION *)v18;
    v18 = v18->Children[0];
  }
  while ( k )
  {
    AdapterInfo = VIDMM_PARTITION::GetAdapterInfo(k, this);
    v21 = AdapterInfo;
    if ( *((_QWORD *)AdapterInfo + 1) )
    {
      VidMmiClosePerfCounters(AdapterInfo);
      NonPagedPoolZeroedArray<VIDMM_SEGMENT_GROUP_STATE,1,1647405398>::Clear((__int64)v21 + 24);
      *((_QWORD *)v21 + 1) = 0LL;
      *(_QWORD *)v21 = 0LL;
    }
    v22 = (VIDMM_PARTITION **)*((_QWORD *)k + 1);
    v23 = k;
    if ( v22 )
    {
      v24 = *v22;
      for ( k = (VIDMM_PARTITION *)*((_QWORD *)k + 1); v24; v24 = *(VIDMM_PARTITION **)v24 )
      {
        k = v24;
      }
    }
    else
    {
      while ( 1 )
      {
        k = (VIDMM_PARTITION *)(*((_QWORD *)k + 2) & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !k || *(VIDMM_PARTITION **)k == v23 )
        {
          break;
        }
        v23 = k;
      }
    }
  }
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v39);
  for ( m = 0; m < *((_DWORD *)this + 1736); ++m )
  {
    v26 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * m);
    if ( (*(_BYTE *)(v26 + 552) & 1) == 0 )
    {
      v27 = *(_PCW_INSTANCE **)(v26 + 920);
      if ( v27 )
      {
        PcwCloseInstance(v27);
      }
    }
  }
  operator delete(*((void **)this + 869));
  v28 = (void *)*((_QWORD *)this + 976);
  if ( v28 )
  {
    operator delete(v28);
    *(_OWORD *)((char *)this + 7800) = 0LL;
    *((_QWORD *)this + 977) = 0LL;
  }
  if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
  {
    v29 = (char *)*((_QWORD *)this + 5124);
    if ( v29 )
    {
      v30 = v29 - 8;
      `vector destructor iterator'(
        v29,
        24LL,
        *((_QWORD *)v29 - 1),
        (void (__fastcall *)(char *))VIDMM_PAGING_HISTORY_ENTRY::~VIDMM_PAGING_HISTORY_ENTRY);
      operator delete(v30);
    }
  }
  operator delete(*((void **)this + 5133));
  v31 = *((_DWORD *)this + 1736);
  for ( n = 0; n < v31; ++n )
  {
    v33 = *(_PCW_INSTANCE **)(*(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * n) + 1640LL);
    if ( v33 )
    {
      PcwCloseInstance(v33);
    }
    v31 = *((_DWORD *)this + 1736);
  }
  if ( *((_QWORD *)this + 5029) )
  {
    v34 = 0;
    if ( v31 )
    {
      do
      {
        v35 = *((_QWORD *)this + 5029);
        v36 = v34;
        v37 = *(void **)(v35 + 8LL * v34);
        if ( v37 )
        {
          VIDMM_PHYSICAL_ADAPTER::~VIDMM_PHYSICAL_ADAPTER(*(VIDMM_PHYSICAL_ADAPTER **)(v35 + 8LL * v34));
          operator delete(v37);
        }
        ++v34;
        *(_QWORD *)(*((_QWORD *)this + 5029) + 8 * v36) = 0LL;
      }
      while ( v34 < *((_DWORD *)this + 1736) );
    }
    operator delete(*((void **)this + 5029));
    *((_QWORD *)this + 5029) = 0LL;
  }
  v38 = (CVirtualAddressAllocator *)*((_QWORD *)this + 5563);
  if ( v38 )
  {
    CVirtualAddressAllocator::DestroyVaAllocator(v38);
  }
  ExDeletePagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 40256));
  DXGK_LOG::~DXGK_LOG((void **)this + 5129);
}
