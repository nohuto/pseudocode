/*
 * XREFs of ?FlushGpuVaTlb@VIDMM_GLOBAL@@QEAAXIU_D3DGPU_PHYSICAL_ADDRESS@@PEAVVIDMM_PROCESS@@PEAX_K3@Z
 * Callers:
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?MakeOneVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SuspendResumeProcessGpuMmuContexts@VIDMM_PROCESS@@QEAAXI_N@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     VidSchGetDriverPagingContext
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::FlushGpuVaTlb(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        struct _D3DGPU_PHYSICAL_ADDRESS *a3,
        struct VIDMM_PROCESS *a4,
        void *a5,
        unsigned __int64 a6,
        unsigned __int64 a7)
{
  __int64 v9; // r14
  void *DriverPagingContext; // rax
  unsigned __int64 v12; // r13
  __int64 v13; // r9
  _QWORD *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  struct _D3DGPU_PHYSICAL_ADDRESS v17; // xmm0
  __int64 v18; // rdx
  void *v19; // rcx
  UINT v20; // eax
  bool v21; // zf
  _OWORD *VaPagingHistoryEntry; // rax
  int v23; // edi
  __int64 v24; // r8
  __int64 v25; // rcx
  void (*v26)(void *); // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  _QWORD v29[2]; // [rsp+48h] [rbp-C0h] BYREF
  char v30; // [rsp+58h] [rbp-B0h]
  struct _DXGKARG_BUILDPAGINGBUFFER v31; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v32; // [rsp+1D8h] [rbp+D0h] BYREF

  v9 = a2;
  if ( *((_BYTE *)this + 7016) || *((_BYTE *)this + 40940) )
  {
    return;
  }
  memset(&v31, 0, sizeof(v31));
  DriverPagingContext = (void *)VidSchGetDriverPagingContext(
                                  *(_QWORD **)(*((_QWORD *)this + 2) + 744LL),
                                  v9,
                                  *((_BYTE *)this + 40941) != 0);
  v12 = a7;
  v31.hSystemContext = DriverPagingContext;
  v31.MultipassOffset = 0;
  do
  {
    v13 = *((_QWORD *)this + v9 + 79);
    if ( (*(_DWORD *)(v13 + 28) & 4) == 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 29LL, v13, 0LL, 0LL);
      WdLogGlobalForLineNumber = 195;
LABEL_18:
      if ( !*((_QWORD *)this + 5124) )
      {
        goto LABEL_14;
      }
      goto LABEL_9;
    }
    v14 = (_QWORD *)*((_QWORD *)this + v9 + 143);
    if ( *(_DWORD *)(v14[16] + 32LL) )
    {
      v15 = *(_QWORD *)(v14[6] + 232LL);
    }
    else
    {
      v15 = v14[8];
    }
    v16 = *((unsigned int *)this + v9 + 414);
    v17 = *a3;
    *((_QWORD *)this + v9 + 335) = v16 + v15;
    v18 = *((unsigned int *)this + v9 + 542);
    v31.pDmaBuffer = (void *)(v16 + v15);
    v19 = (void *)(v18 + v14[15]);
    *((_QWORD *)this + v9 + 399) = v19;
    v20 = *((_DWORD *)this + v9 + 29) - v16;
    v31.pDmaBufferPrivateData = v19;
    v31.DmaSize = v20;
    v31.DmaBufferPrivateDataSize = *((_DWORD *)this + v9 + 93) - v18;
    v31.DmaBufferGpuVirtualAddress = v14[11];
    *(_OWORD *)&v31.NotifyResidency.PhysicalAddress.SegmentOffset = __PAIR128__(a6, (unsigned __int64)a5);
    v31.DmaBufferWriteOffset = v16;
    v31.Operation = DXGK_OPERATION_FLUSH_TLB;
    v31.FlushTlb.RootPageTableAddress = v17;
    v31.Transfer.Source.SegmentAddress.QuadPart = v12;
    if ( !VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
    {
      goto LABEL_14;
    }
    if ( !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled )
    {
      goto LABEL_18;
    }
LABEL_9:
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5126, 0);
    v21 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
    *((_QWORD *)this + 5127) = KeGetCurrentThread();
    if ( v21 )
    {
      VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 5, 0x40uLL);
    }
    else
    {
      VaPagingHistoryEntry = operator new(64, (VIDMM_GLOBAL *)((char *)this + 41032), 5u, 0);
    }
    if ( VaPagingHistoryEntry )
    {
      *VaPagingHistoryEntry = *(_OWORD *)&v31.Transfer.hAllocation;
      VaPagingHistoryEntry[1] = *(_OWORD *)&v31.NotifyResidency.PhysicalAddress.SegmentOffset;
      *((_QWORD *)VaPagingHistoryEntry + 4) = v31.Transfer.Source.SegmentAddress.QuadPart;
      *((_DWORD *)VaPagingHistoryEntry + 14) = v9;
      *((_QWORD *)VaPagingHistoryEntry + 5) = *(_QWORD *)a4;
      *((_QWORD *)VaPagingHistoryEntry + 6) = *((_QWORD *)a4 + 4);
    }
    *((_QWORD *)this + 5127) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 5126, 0);
    KeLeaveCriticalRegion();
LABEL_14:
    v23 = ADAPTER_RENDER::DdiBuildPagingBuffer(*((ADAPTER_RENDER **)this + 2), &v31);
    v32 = 0LL;
    VIDMM_GLOBAL::CompleteBuildPagingBufferIteration(this, v9, 0LL, &v31, v23, 0, &v32, 0LL);
  }
  while ( v23 == -1071775743 );
  v25 = **(unsigned int **)(*(_QWORD *)(*((_QWORD *)this + 5029) + 8 * v9) + 480LL);
  if ( (v25 & 0x20) != 0 && (*((_DWORD *)a4 + 24) & 2) == 0 )
  {
    if ( (byte_140082201 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, (const EVENT_DESCRIPTOR *)"h", v24, 23);
    }
    LODWORD(v29[0]) = -1;
    v29[1] = 0LL;
    if ( (qword_140082010 & 2) != 0 )
    {
      v30 = 1;
      LODWORD(v29[0]) = 8010;
      if ( (byte_140082202 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerEnter, v24, 8010);
      }
    }
    else
    {
      v30 = 0;
    }
    DXGETWPROFILER_BASE::PushProfilerEntry((__int64)v29, 8010LL);
    VIDMM_GLOBAL::FlushPagingBufferInternal(this, v9, 0LL, 0LL, 0LL, 0, 0);
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, v9, v26);
    if ( (*((_DWORD *)a4 + 24) & 4) == 0 )
    {
      VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(a4, *(_DWORD *)(*((_QWORD *)this + 3) + 240LL), 1u);
      VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(a4, *(_DWORD *)(*((_QWORD *)this + 3) + 240LL), 0);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v29);
    if ( v30 )
    {
      if ( (byte_140082202 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v29[0]);
      }
    }
  }
}
