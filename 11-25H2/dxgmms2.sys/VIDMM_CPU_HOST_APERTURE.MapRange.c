/*
 * XREFs of ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEAUVIDMM_PHYSICAL_ALLOC@@_K2@Z
 * Callers:
 *     ?CommitResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?GetCpuVisibleAddress@VIDMM_PAGE_TABLE_BASE@@QEAAPEAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     MapInCpuHostAperture
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CopyRangeToArray@VIDMM_CPU_HOST_APERTURE@@AEBAXPEAI_KPEBUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?DdiMapCpuHostAperture@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_MAPCPUHOSTAPERTURE@@@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?DxgAdapter@VIDMM_GLOBAL@@QEAAPEAVDXGADAPTER@@XZ
 *     ?RecordPageMappingHistory@VIDMM_GLOBAL@@QEAAXI_K0W4VIDMM_PAGE_HISTORY_TYPE@@0@Z
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_CPU_HOST_APERTURE::MapRange(
        VIDMM_CPU_HOST_APERTURE *this,
        struct VIDMM_CPU_HOST_APERTURE_RANGE *a2,
        struct VIDMM_PHYSICAL_ALLOC *a3,
        unsigned __int64 a4)
{
  unsigned int *v4; // rbp
  unsigned __int64 v9; // r13
  __int64 v10; // r14
  SIZE_T v11; // rax
  UINT64 *v12; // rsi
  __int64 result; // rax
  unsigned __int64 v14; // rax
  UINT64 *v15; // rcx
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rax
  VIDMM_SEGMENT *v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  VIDMM_GLOBAL *v22; // rcx
  VIDMM_GLOBAL *v23; // rax
  struct DXGADAPTER *v24; // rax
  __int64 v25; // rdx
  __int64 *v26; // rdi
  _DXGKARG_MAPCPUHOSTAPERTURE v27; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+98h] [rbp+10h]

  v4 = (unsigned int *)((char *)a2 + 32);
  if ( *((_DWORD *)a2 + 8) != -1 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 44LL, (__int64)this, (__int64)a2, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  v28 = *(_DWORD *)(*((_QWORD *)this + 6) + 416LL);
  v9 = *(unsigned int *)(*((_QWORD *)this + 5) + 4LL * *((unsigned int *)a2 + 7));
  v10 = (unsigned int)v9;
  v11 = 8 * v9;
  if ( !is_mul_ok(v9, 8uLL) )
  {
    v11 = -1LL;
  }
  v12 = (UINT64 *)operator new[](v11, 0x36346956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
  if ( v12 )
  {
    VIDMM_CPU_HOST_APERTURE::CopyRangeToArray(this, v4, v9, a2);
    v14 = a4 / v28;
    v15 = v12;
    v16 = v14 + v9;
    while ( v14 < v16 )
    {
      *v15++ = v14++;
    }
    *(_DWORD *)(&v27.PhysicalAdapterIndex + 1) = 0;
    v17 = *(_QWORD **)a3;
    if ( *(_QWORD *)a3 )
    {
      v17 = *(_QWORD **)(v17[52] + 48LL);
    }
    v18 = (VIDMM_SEGMENT *)*((_QWORD *)this + 6);
    v27.hAllocation = v17;
    v27.NumberOfPages = v9;
    v27.pCpuHostAperturePages = v4;
    v27.pMemorySegmentPages = v12;
    v27.SegmentId = VIDMM_SEGMENT::DriverId(v18);
    v27.PhysicalAdapterIndex = *(_WORD *)(v19 + 420);
    v20 = ADAPTER_RENDER::DdiMapCpuHostAperture(
            *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v19 + 24) + 24LL) + 3176LL),
            &v27);
    v21 = *(_QWORD *)this;
    if ( *(VIDMM_CPU_HOST_APERTURE **)(*(_QWORD *)this + 8LL) != this )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a2 = v21;
    *((_QWORD *)a2 + 1) = this;
    *(_QWORD *)(v21 + 8) = a2;
    *(_QWORD *)this = a2;
    v22 = (VIDMM_GLOBAL *)*((_QWORD *)this + 6);
    if ( v20 < 0 )
    {
      v23 = VIDMM_GLOBAL::DxgAdapter(v22);
      v24 = VIDMM_GLOBAL::DxgAdapter(v23);
      v25 = *(_QWORD *)a3;
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 45LL, (__int64)this, v25, (__int64)v24);
      WdLogGlobalForLineNumber = 195;
    }
    if ( *(_QWORD *)(*((_QWORD *)v22 + 3) + 41064LL) && (_DWORD)v9 )
    {
      v26 = (__int64 *)v12;
      do
      {
        VIDMM_GLOBAL::RecordPageMappingHistory(
          *(_QWORD *)(*((_QWORD *)this + 6) + 24LL),
          v27.SegmentId,
          *v26++,
          1LL,
          2,
          0LL);
        --v10;
      }
      while ( v10 );
    }
    operator delete(v12);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 699;
  }
  return result;
}
