/*
 * XREFs of VidMmUnmapGpuVA
 * Callers:
 *     <none>
 * Callees:
 *     ?UnmapGpuVA@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N@Z
 */

void __fastcall VidMmUnmapGpuVA(VIDMM_GLOBAL *a1, struct VIDMM_PROCESS *a2, VIDMM_FENCE_STORAGE_PAGE **a3)
{
  VIDMM_GLOBAL::UnmapGpuVA(a1, a2, a3, 0, 0);
}
