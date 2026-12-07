/*
 * XREFs of ?UnmapVideoApertureSegmentInternal@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@I_K1T_LARGE_INTEGER@@H@Z
 * Callers:
 *     ?UnmapApertureRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K11PEAU_MDL@@H@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?BeginVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?EndVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetupForBuildPagingBuffer@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     memset
 */

void __fastcall VIDMM_GLOBAL::UnmapVideoApertureSegmentInternal(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        UINT a4,
        unsigned __int64 a5,
        SIZE_T a6,
        LARGE_INTEGER a7,
        int a8)
{
  bool v8; // zf
  char v13; // r12
  struct VIDMM_GLOBAL_ALLOC *v14; // r8
  LARGE_INTEGER v15; // rbx
  SIZE_T v16; // rax
  int v17; // eax
  int v18; // edi
  void (*v19)(void *); // r8
  struct _LIST_ENTRY v20; // [rsp+48h] [rbp-C0h] BYREF
  struct _DXGKARG_BUILDPAGINGBUFFER v21; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v22; // [rsp+1C8h] [rbp+C0h] BYREF

  v8 = (*((_BYTE *)this + 40937) & 4) == 0;
  v20 = 0LL;
  if ( !v8 )
  {
    v20.Blink = &v20;
    v20.Flink = &v20;
    VIDMM_GLOBAL::BeginVirtualCopyExclusiveAccess(this, &v20);
  }
  v13 = 0;
  memset(&v21, 0, sizeof(v21));
  VIDMM_GLOBAL::SetupForBuildPagingBuffer(this, a2, v14, &v21);
  v15 = a7;
  do
  {
    VIDMM_GLOBAL::SetupForBuildPagingBufferIteration(this, a2, a3, &v21);
    v21.Operation = DXGK_OPERATION_UNMAP_APERTURE_SEGMENT;
    if ( a3 )
    {
      v16 = *(_QWORD *)(*((_QWORD *)a3 + 52) + 48LL);
    }
    else
    {
      v16 = 0LL;
    }
    v21.UpdateContextAllocation.ContextAllocation = 0LL;
    v21.Fill.FillSize = v16;
    v21.MapApertureSegment.OffsetInPages = a6;
    v21.Transfer.Source.SegmentAddress.QuadPart = a5;
    v21.Fill.FillPattern = a4;
    v21.UnmapApertureSegment.DummyPage = v15;
    if ( a3 && *((_QWORD *)a3 + 6) && (**((_DWORD **)a3 + 52) & 0x10000000) == 0 && (*((_DWORD *)a3 + 8) & 4) == 0 )
    {
      DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
      v21.UpdateContextAllocation.ContextAllocation = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 32LL)
                                                                                        - 32LL)
                                                                            + 24LL)
                                                                + 616LL);
      DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
    }
    v17 = ADAPTER_RENDER::DdiBuildPagingBuffer(*((ADAPTER_RENDER **)this + 2), &v21);
    v22 = 0LL;
    v18 = v17;
    v13 |= VIDMM_GLOBAL::CompleteBuildPagingBufferIteration(this, a2, a3, &v21, v17, a8, &v22, 0LL);
  }
  while ( v18 == -1071775743 );
  if ( v13 )
  {
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, a2, v19);
  }
  if ( (*((_BYTE *)this + 40937) & 4) != 0 )
  {
    VIDMM_GLOBAL::EndVirtualCopyExclusiveAccess(this, &v20, (__int64)v19);
  }
}
