/*
 * XREFs of ?ReserveResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 * Callers:
 *     AcquireGpuResources
 *     AcquireGPUResourcesFromPreferredSegmentSet
 *     AcquireGPUResourcesFromSegmentSet
 * Callees:
 *     ?AcquireRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAXPEAPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@_K2@Z
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_MEMORY_SEGMENT::ReserveResource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        int a6,
        unsigned __int64 a7)
{
  __int64 v7; // rbp
  int v10; // esi
  __int64 result; // rax
  VIDMM_CPU_HOST_APERTURE *v12; // rcx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // r8
  void (__fastcall *v16)(__int64, __int64, __int64, __int64, unsigned __int64); // rax
  unsigned __int64 v17; // [rsp+20h] [rbp-28h]

  v7 = *(_QWORD *)a2;
  if ( !*(_BYTE *)(*(_QWORD *)a2 + 40LL) || (*(_DWORD *)(a1 + 104) & 4) != 0 || *(_QWORD *)(a1 + 552) )
  {
    v10 = VIDMM_SEGMENT::ReserveResource(a1, a2, a3, a4, a5, a6, a7);
    if ( v10 >= 0 )
    {
      if ( *(_BYTE *)(v7 + 40) )
      {
        v12 = *(VIDMM_CPU_HOST_APERTURE **)(a1 + 552);
        if ( v12 )
        {
          v13 = VIDMM_CPU_HOST_APERTURE::AcquireRange(
                  v12,
                  (void *)a2,
                  (struct VIDMM_CPU_HOST_APERTURE_RANGE **)(a2 + 192),
                  *(_QWORD *)(a2 + 96),
                  *(_QWORD *)(a2 + 16));
          v10 = v13;
          if ( v13 < 0 )
          {
            WdLogSingleEntry2(3LL, a1, v13);
            v14 = *(_QWORD *)(a2 + 16);
            v15 = *(_QWORD *)(a2 + 88);
            v16 = *(void (__fastcall **)(__int64, __int64, __int64, __int64, unsigned __int64))(*(_QWORD *)a1 + 24LL);
            v17 = **(_QWORD **)(v7 + 376);
            WdLogGlobalForLineNumber = 549;
            v16(a1, v7, v15, v14, v17);
            *(_QWORD *)(a2 + 104) = 0LL;
            *(_QWORD *)(a2 + 88) = 0LL;
          }
        }
      }
    }
    return (unsigned int)v10;
  }
  else
  {
    WdLogSingleEntry1(3LL, a1);
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 507;
  }
  return result;
}
