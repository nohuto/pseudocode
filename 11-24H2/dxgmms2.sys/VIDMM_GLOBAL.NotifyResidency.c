/*
 * XREFs of ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?MoveOneResource@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@PEA_NPEAX@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?VidMmiMoveAndFlipDisplayingAllocation@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@_K2@Z
 * Callees:
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?RecordVaPagingHistoryNotifyResidency@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     memset
 *     VidSchGetDriverPagingContext
 */

void __fastcall VIDMM_GLOBAL::NotifyResidency(
        ADAPTER_RENDER **this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        unsigned __int8 a3,
        unsigned __int16 a4,
        SIZE_T a5)
{
  UINT v5; // r12d
  __int64 v7; // r14
  __int64 v9; // rax
  unsigned int v10; // r15d
  void *DriverPagingContext; // rax
  SIZE_T v12; // r13
  __int64 v13; // rax
  int v14; // ebx
  VIDMM_GLOBAL *v15; // rcx
  struct _DXGKARG_BUILDPAGINGBUFFER v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v17; // [rsp+1B0h] [rbp+B0h] BYREF

  v5 = a4;
  v7 = a3;
  if ( !*((_BYTE *)this + 40940) && (**((_DWORD **)a2 + 52) & 0x8000) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v9 = WdLogNewEntry5_WdTrace(this);
      *(_QWORD *)(v9 + 24) = a2;
      *(_QWORD *)(v9 + 32) = v7;
      WdLogGlobalForLineNumber = 14751;
    }
    v10 = *((_DWORD *)a2 + 6) & 0x3F;
    memset(&v16, 0, sizeof(v16));
    DriverPagingContext = (void *)VidSchGetDriverPagingContext(
                                    *((_QWORD **)this[2] + 93),
                                    v10,
                                    *((_BYTE *)this + 40941) != 0);
    v12 = a5;
    v16.hSystemContext = DriverPagingContext;
    v16.MultipassOffset = 0;
    do
    {
      VIDMM_GLOBAL::SetupForBuildPagingBufferIteration((VIDMM_GLOBAL *)this, v10, a2, &v16);
      v13 = *((_QWORD *)a2 + 52);
      v16.Operation = DXGK_OPERATION_NOTIFY_RESIDENCY;
      v16.UpdateContextAllocation.ContextAllocation = *(_QWORD *)(v13 + 48);
      if ( (_BYTE)v7 )
      {
        v16.Transfer.Source.SegmentId |= 1u;
        v16.Transfer.TransferOffset = v5;
        v16.Transfer.TransferSize = v12;
      }
      else
      {
        v16.Transfer.Source.SegmentId &= ~1u;
        v16.Transfer.TransferOffset = 0;
        v16.Transfer.TransferSize = 0LL;
      }
      v14 = ADAPTER_RENDER::DdiBuildPagingBuffer(this[2], &v16);
      v17 = 0LL;
      VIDMM_GLOBAL::CompleteBuildPagingBufferIteration((VIDMM_GLOBAL *)this, v10, a2, &v16, v14, 0, &v17, 0LL);
    }
    while ( v14 < 0 );
    if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled((VIDMM_GLOBAL *)this) )
    {
      VIDMM_GLOBAL::RecordVaPagingHistoryNotifyResidency(v15, &v16, a2);
    }
  }
}
