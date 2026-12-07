/*
 * XREFs of ?MapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11PEAU_MDL@@HH@Z
 * Callers:
 *     ?MapApertureRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K11PEAU_MDL@@HH@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?BeginVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?EndVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     memset
 *     VidSchGetDriverPagingContext
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::MapVideoApertureSegment(
        ADAPTER_RENDER **this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        UINT a3,
        LARGE_INTEGER a4,
        SIZE_T a5,
        unsigned __int64 a6,
        PMDL MemoryDescriptorList,
        char a8,
        int a9)
{
  D3DGPU_VIRTUAL_ADDRESS v9; // r15
  PMDL v10; // r14
  __int64 v11; // r12
  LARGE_INTEGER v12; // rbx
  PVOID MappedSystemVa; // r13
  __int64 v16; // rcx
  ADAPTER_RENDER *v17; // r10
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  ADAPTER_RENDER *v21; // rcx
  UINT v22; // eax
  __int64 v23; // rax
  SIZE_T v24; // rcx
  int v25; // ebx
  __int64 v26; // r8
  bool v27; // zf
  unsigned __int64 LogicalAddress; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // r8
  SIZE_T v31; // rdx
  struct _LIST_ENTRY v32; // [rsp+48h] [rbp-C0h] BYREF
  struct _DXGKARG_BUILDPAGINGBUFFER v33; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v34; // [rsp+1D8h] [rbp+D0h] BYREF
  UINT v35; // [rsp+1E8h] [rbp+E0h]
  LARGE_INTEGER v36; // [rsp+1F0h] [rbp+E8h]

  v36 = a4;
  v35 = a3;
  v9 = 0LL;
  v10 = MemoryDescriptorList;
  v11 = *((_DWORD *)a2 + 6) & 0x3F;
  v12 = a4;
  MappedSystemVa = 0LL;
  v32 = 0LL;
  if ( !a9 && (**((_DWORD **)a2 + 52) & 0x2000) != 0 )
  {
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    }
  }
  if ( (*((_BYTE *)this + 40937) & 4) != 0 )
  {
    v32.Blink = &v32;
    v32.Flink = &v32;
    VIDMM_GLOBAL::BeginVirtualCopyExclusiveAccess((VIDMM_GLOBAL *)this, &v32);
  }
  memset(&v33, 0, sizeof(v33));
  v33.hSystemContext = (HANDLE)VidSchGetDriverPagingContext(
                                 *((_QWORD **)this[2] + 93),
                                 v11,
                                 *((_BYTE *)this + 40941) != 0);
  v33.MultipassOffset = 0;
  do
  {
    if ( (**((_DWORD **)a2 + 52) & 0x10000000) != 0 )
    {
      v33.pDmaBuffer = 0LL;
      v33.pDmaBufferPrivateData = 0LL;
      v33.DmaSize = 0;
      v33.DmaBufferPrivateDataSize = 0;
      this[v11 + 335] = 0LL;
      this[v11 + 399] = 0LL;
    }
    else
    {
      v16 = (__int64)this[v11 + 79];
      if ( (*(_DWORD *)(v16 + 28) & 4) == 0 )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 29LL, v16, (__int64)a2, 0LL);
        WdLogGlobalForLineNumber = 195;
        goto LABEL_24;
      }
      v17 = this[v11 + 143];
      if ( *(_DWORD *)(*((_QWORD *)v17 + 16) + 32LL) )
      {
        v18 = *(_QWORD *)(*((_QWORD *)v17 + 6) + 232LL);
      }
      else
      {
        v18 = *((_QWORD *)v17 + 8);
      }
      v19 = *((unsigned int *)this + v11 + 414);
      this[v11 + 335] = (ADAPTER_RENDER *)(v19 + v18);
      v20 = *((unsigned int *)this + v11 + 542);
      v33.pDmaBuffer = (void *)(v19 + v18);
      v21 = (ADAPTER_RENDER *)(v20 + *((_QWORD *)v17 + 15));
      this[v11 + 399] = v21;
      v22 = *((_DWORD *)this + v11 + 29) - v19;
      v33.pDmaBufferPrivateData = v21;
      v33.DmaSize = v22;
      v33.DmaBufferPrivateDataSize = *((_DWORD *)this + v11 + 93) - v20;
      v33.DmaBufferGpuVirtualAddress = *((_QWORD *)v17 + 11);
      v33.DmaBufferWriteOffset = v19;
    }
    if ( *((_QWORD *)a2 + 6) && (**((_DWORD **)a2 + 52) & 0x10000000) == 0 && (*((_DWORD *)a2 + 8) & 4) == 0 )
    {
      DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
      v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 6) + 32LL) - 32LL) + 24LL) + 616LL);
      DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
      v12 = v36;
    }
    if ( (*((_BYTE *)this + 40937) & 8) == 0 )
    {
      v23 = *((_QWORD *)a2 + 52);
      v33.Operation = DXGK_OPERATION_MAP_APERTURE_SEGMENT;
      v24 = *(_QWORD *)(v23 + 48);
      v33.Fill.FillPattern = v35;
      v33.Fill.FillSize = v24;
      v33.MapApertureSegment.OffsetInPages = a5;
      v33.UpdateContextAllocation.ContextAllocation = v9;
      v33.Transfer.Source.SegmentAddress = v12;
      v9 = 0LL;
      v33.UnmapApertureSegment.DummyPage.QuadPart = (LONGLONG)v10;
      v33.Transfer.Destination.SegmentAddress.QuadPart = a8 & 1 | (unsigned __int64)(v33.Transfer.Destination.SegmentAddress.LowPart & 0xFFFFFFFE);
      goto LABEL_19;
    }
LABEL_24:
    LogicalAddress = VidMmiGetLogicalAddress(*((void **)a2 + 49), 0LL);
    v29 = *((_QWORD *)a2 + 52);
    v30 = LogicalAddress;
    v33.Operation = DXGK_OPERATION_SIGNAL_MONITORED_FENCE|DXGK_OPERATION_FILL;
    v31 = *(_QWORD *)(v29 + 48);
    v33.Fill.FillPattern = v35;
    v33.Fill.FillSize = v31;
    v33.MapApertureSegment.OffsetInPages = a5;
    LODWORD(LogicalAddress) = v10->ByteCount >> 12;
    v33.UpdateContextAllocation.ContextAllocation = v9;
    v9 = 0LL;
    v33.Transfer.Source.SegmentAddress = v12;
    v33.TransferVirtual.DestinationPageTable = a8 & 1 | (unsigned __int64)(v33.Transfer.Flags.Value & 0xFFFFFFFE);
    v33.UpdatePageTable.AllocationOffsetInBytes = (UINT64)MappedSystemVa;
    v33.UnmapApertureSegment.DummyPage.QuadPart = (unsigned int)LogicalAddress;
    if ( v30 )
    {
      v33.Transfer.Destination.SegmentAddress.QuadPart = v30 >> 12;
      v33.UnmapApertureSegment.DummyPage.HighPart = 1;
    }
    else
    {
      v33.Transfer.Destination.SegmentAddress.QuadPart = (LONGLONG)&v10[1];
    }
LABEL_19:
    v25 = ADAPTER_RENDER::DdiBuildPagingBuffer(this[2], &v33);
    v34 = 0LL;
    VIDMM_GLOBAL::CompleteBuildPagingBufferIteration((VIDMM_GLOBAL *)this, v11, a2, &v33, v25, a9, &v34, 0LL);
    v27 = v25 == -1071775743;
    v12 = v36;
  }
  while ( v27 );
  if ( (*((_BYTE *)this + 40937) & 4) != 0 )
  {
    VIDMM_GLOBAL::EndVirtualCopyExclusiveAccess((VIDMM_GLOBAL *)this, &v32, v26);
  }
}
