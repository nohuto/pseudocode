/*
 * XREFs of ?ProcessUnblockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?FreeMemoryBlocks@VIDMM_LINEAR_POOL@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 *     ?ReleaseRangeInternal@VIDMM_CPU_HOST_APERTURE@@AEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 */

__int64 __fastcall VIDMM_SEGMENT::ProcessUnblockMemoryRanges(__int64 a1, char a2, __int64 a3, __int64 *a4)
{
  VIDMM_CPU_HOST_APERTURE *v7; // rbx

  if ( (*(_DWORD *)(a1 + 104) & 0x2000) != 0 && a2 == 7 && *(_DWORD *)(a1 + 144) != -1 )
  {
    v7 = *(VIDMM_CPU_HOST_APERTURE **)(a1 + 552);
    VIDMM_CPU_HOST_APERTURE::ReleaseRangeInternal(v7, (struct VIDMM_CPU_HOST_APERTURE_RANGE *)(a1 + 120));
    *((_DWORD *)v7 + 17) = 0;
    *(_DWORD *)(a1 + 144) = -1;
    *(_DWORD *)(a1 + 148) = -1;
  }
  return VIDMM_LINEAR_POOL::FreeMemoryBlocks(*(VIDMM_LINEAR_POOL **)(a1 + 208), a2, a3, a4);
}
