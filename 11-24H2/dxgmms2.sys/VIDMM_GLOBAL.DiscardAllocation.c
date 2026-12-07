/*
 * XREFs of ?DiscardAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@G_K@Z
 * Callers:
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 * Callees:
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?VerifyAllocationIsIdle@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     McTemplateK0pppxxq_EtwWriteTransfer
 *     memset
 *     VidSchGetDriverPagingContext
 *     VidSchIsMonitoredFenceSignaled
 */

void __fastcall VIDMM_GLOBAL::DiscardAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        unsigned __int16 a3,
        SIZE_T a4)
{
  __int64 v5; // r13
  UINT v7; // ebx
  __int64 v9; // r15
  void *DriverPagingContext; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  BOOL v15; // ecx
  UINT v16; // eax
  ADAPTER_RENDER *v17; // rcx
  int v18; // r14d
  __int64 v19; // rbx
  HANDLE CurrentProcessId; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  ADAPTER_RENDER *v24; // rcx
  __int64 v25; // [rsp+40h] [rbp-C0h]
  struct _DXGKARG_BUILDPAGINGBUFFER v26; // [rsp+50h] [rbp-B0h] BYREF
  UINT v27; // [rsp+1D0h] [rbp+D0h]
  unsigned __int64 v28; // [rsp+1D8h] [rbp+D8h] BYREF

  v5 = *(_QWORD *)a2;
  v7 = a3;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
    WdLogGlobalForLineNumber = 14868;
  }
  v9 = *((_DWORD *)a2 + 6) & 0x3F;
  memset(&v26, 0, sizeof(v26));
  DriverPagingContext = (void *)VidSchGetDriverPagingContext(
                                  *(_QWORD **)(*((_QWORD *)this + 2) + 744LL),
                                  v9,
                                  *((_BYTE *)this + 40941) != 0);
  v26.MultipassOffset = 0;
  v26.Transfer.TransferOffset = 0;
  v26.hSystemContext = DriverPagingContext;
  v27 = v7;
  do
  {
    VIDMM_GLOBAL::SetupForBuildPagingBufferIteration(this, v9, a2, &v26);
    v11 = *((_QWORD *)a2 + 52);
    v12 = *((_QWORD *)a2 + 11);
    v26.Operation = DXGK_OPERATION_DISCARD_CONTENT;
    v26.UpdateContextAllocation.ContextAllocation = *(_QWORD *)(v11 + 48);
    v13 = *((_DWORD *)a2 + 6) & 0x3F;
    v26.DiscardContent.SegmentId = v7;
    v26.Transfer.TransferSize = a4;
    v14 = *((_QWORD *)this + v13 + 676);
    v15 = v14 > v12 && v14 - v12 >= 0x7FFFFFFF || VidSchIsMonitoredFenceSignaled(*((_QWORD *)this + v13 + 740), v12);
    v16 = v15 | v26.Transfer.TransferOffset & 0xFFFFFFFE;
    v17 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
    v26.Transfer.TransferOffset = v16;
    v18 = ADAPTER_RENDER::DdiBuildPagingBuffer(v17, &v26);
    if ( v18 == -1071775486 )
    {
      VIDMM_GLOBAL::WaitForAllPagingEngines(this, a2);
      VIDMM_GLOBAL::VerifyAllocationIsIdle(this, a2);
      v24 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
      v26.Transfer.TransferOffset |= 1u;
      v18 = ADAPTER_RENDER::DdiBuildPagingBuffer(v24, &v26);
    }
    if ( (byte_140082241 & 0x10) != 0 )
    {
      v19 = *((_QWORD *)this + v9 + 143);
      CurrentProcessId = PsGetCurrentProcessId();
      LODWORD(v25) = 5;
      McTemplateK0pppxxq_EtwWriteTransfer(v22, v21, v23, CurrentProcessId, a2, v19, 0LL, 0LL, v25);
      v7 = v27;
    }
    _InterlockedAdd64((volatile signed __int64 *)this + 936, *(_QWORD *)(v5 + 16));
    v28 = 0LL;
    VIDMM_GLOBAL::CompleteBuildPagingBufferIteration(this, v9, a2, &v26, v18, 0, &v28, 0LL);
  }
  while ( v18 < 0 );
}
