/*
 * XREFs of ?BuildInitContextAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 * Callers:
 *     ?InitContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@EPEA_NPEAPEAU2@@Z
 *     ?UpdateVirtualAddressForNewResourceLocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?SetupForBuildPagingBuffer@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?VidMmGetAllocGpuVirtualAddress@@YA_KPEBUVIDMM_ALLOC@@I@Z
 *     McTemplateK0pppxxq_EtwWriteTransfer
 *     memset
 */

void __fastcall VIDMM_GLOBAL::BuildInitContextAllocation(
        ADAPTER_RENDER **this,
        struct VIDMM_GLOBAL_ALLOC ***a2,
        char a3)
{
  struct VIDMM_GLOBAL_ALLOC *v6; // rdi
  __int64 v7; // r13
  __int64 v8; // rsi
  struct VIDMM_GLOBAL_ALLOC *v9; // r8
  __int64 AllocGpuVirtualAddress; // rax
  ADAPTER_RENDER *v11; // rcx
  int v12; // r15d
  ADAPTER_RENDER *v13; // rbx
  HANDLE CurrentProcessId; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // [rsp+40h] [rbp-C0h]
  struct _DXGKARG_BUILDPAGINGBUFFER v19; // [rsp+50h] [rbp-B0h] BYREF
  VIDMM_SEGMENT *v20; // [rsp+1D0h] [rbp+D0h]
  unsigned __int64 v21; // [rsp+1D8h] [rbp+D8h] BYREF

  v6 = **a2;
  v7 = *(_QWORD *)v6;
  v8 = *((_DWORD *)v6 + 6) & 0x3F;
  memset(&v19, 0, sizeof(v19));
  if ( a3 )
  {
    VIDMM_GLOBAL::SetupForBuildPagingBuffer((VIDMM_GLOBAL *)this, v8, v9, &v19);
  }
  do
  {
    VIDMM_GLOBAL::SetupForBuildPagingBufferIteration((VIDMM_GLOBAL *)this, v8, v6, &v19);
    v19.Operation = DXGK_OPERATION_INIT_CONTEXT_RESOURCE;
    v19.UpdateContextAllocation.ContextAllocation = *(_QWORD *)(*((_QWORD *)v6 + 52) + 48LL);
    if ( (*(_DWORD *)(v7 + 52) & 2) != 0 )
    {
      v20 = *(VIDMM_SEGMENT **)(v7 + 64);
      if ( v20 )
      {
        v19.Transfer.TransferOffset = VIDMM_SEGMENT::DriverId(v20);
        v19.Transfer.TransferSize = *(_QWORD *)(v7 + 72) + *((_QWORD *)v20 + 6);
      }
      else
      {
        v19.Transfer.TransferOffset = 0;
        v19.Transfer.TransferSize = 0LL;
      }
    }
    if ( (*((_DWORD *)v6 + 7) & 0x80u) != 0 )
    {
      if ( (**((_DWORD **)v6 + 52) & 8) != 0 )
      {
        v19.MapApertureSegment.OffsetInPages = *((_QWORD *)v6 + 29);
      }
      else
      {
        v19.MapApertureSegment.OffsetInPages = *(_QWORD *)(*((_QWORD *)v6 + 6) + 16LL);
      }
    }
    AllocGpuVirtualAddress = VidMmGetAllocGpuVirtualAddress((const struct VIDMM_ALLOC *)a2, v8);
    v11 = this[2];
    v19.Transfer.Source.SegmentAddress.QuadPart = AllocGpuVirtualAddress;
    v12 = ADAPTER_RENDER::DdiBuildPagingBuffer(v11, &v19);
    if ( (byte_140082241 & 0x10) != 0 )
    {
      v13 = this[v8 + 143];
      CurrentProcessId = PsGetCurrentProcessId();
      LODWORD(v18) = 8;
      McTemplateK0pppxxq_EtwWriteTransfer(v16, v15, v17, CurrentProcessId, v6, v13, 0LL, 0LL, v18);
    }
    v21 = 0LL;
    VIDMM_GLOBAL::CompleteBuildPagingBufferIteration((VIDMM_GLOBAL *)this, v8, v6, &v19, v12, 0, &v21, 0LL);
  }
  while ( v12 < 0 );
}
