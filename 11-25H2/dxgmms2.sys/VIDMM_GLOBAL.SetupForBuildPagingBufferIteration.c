/*
 * XREFs of ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 * Callers:
 *     ?BuildInitContextAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?DiscardAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@G_K@Z
 *     ?FillAllocationInternal@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_KIPEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@@Z
 *     ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_KIPEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@@Z
 *     ?MemoryTransferInternal@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@1PEAU_MDL@@2131U_DXGK_TRANSFERFLAGS@@1@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?SignalMonitoredFence@VIDMM_GLOBAL@@QEAAXIPEAU_VIDSCH_SYNC_OBJECT@@_KPEA_N@Z
 *     ?TransferTransportBufferSystemCommand@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_TRANSPORT_BUFFER@@PEAVVIDMM_DIRTY_BITPLANE@@W4_DXGK_GPUP_MIGRATIONTYPE@@PEA_K@Z
 *     ?UnmapVideoApertureSegmentInternal@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@I_K1T_LARGE_INTEGER@@H@Z
 *     ?UpdateContextAllocation@VIDMM_GLOBAL@@QEAAX_K0PEAXI@Z
 * Callees:
 *     <none>
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::SetupForBuildPagingBufferIteration(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        struct _DXGKARG_BUILDPAGINGBUFFER *a4)
{
  struct _DXGKARG_BUILDPAGINGBUFFER *v4; // r11
  __int64 v5; // r10
  __int64 v6; // r9
  _QWORD *v7; // rdx
  __int64 v8; // rdx
  _DWORD *v9; // r9
  void *v10; // rdx
  void *v11; // r8

  v4 = a4;
  if ( a3 )
  {
    goto LABEL_7;
  }
  while ( 1 )
  {
    v5 = a2;
    v6 = *((_QWORD *)this + a2 + 79);
    if ( (*(_DWORD *)(v6 + 28) & 4) != 0 )
    {
      break;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 29LL, v6, (__int64)a3, 0LL);
    WdLogGlobalForLineNumber = 195;
LABEL_7:
    if ( (**((_DWORD **)a3 + 52) & 0x10000000) != 0 )
    {
      a4->pDmaBuffer = 0LL;
      a4->pDmaBufferPrivateData = 0LL;
      a4->DmaSize = 0;
      a4->DmaBufferPrivateDataSize = 0;
      *((_QWORD *)this + a2 + 335) = 0LL;
      *((_QWORD *)this + a2 + 399) = 0LL;
      return;
    }
  }
  v7 = (_QWORD *)*((_QWORD *)this + a2 + 143);
  if ( *(_DWORD *)(v7[16] + 32LL) )
  {
    v8 = *(_QWORD *)(v7[6] + 232LL);
  }
  else
  {
    v8 = v7[8];
  }
  v9 = (_DWORD *)((char *)this + 4 * v5);
  v10 = (void *)((unsigned int)v9[414] + v8);
  *((_QWORD *)this + v5 + 335) = v10;
  v4->pDmaBuffer = v10;
  v11 = (void *)((unsigned int)v9[542] + *(_QWORD *)(*((_QWORD *)this + v5 + 143) + 120LL));
  *((_QWORD *)this + v5 + 399) = v11;
  v4->pDmaBufferPrivateData = v11;
  v4->DmaSize = v9[29] - v9[414];
  v4->DmaBufferPrivateDataSize = v9[93] - v9[542];
  v4->DmaBufferGpuVirtualAddress = *(_QWORD *)(*((_QWORD *)this + v5 + 143) + 88LL);
  v4->DmaBufferWriteOffset = v9[414];
}
