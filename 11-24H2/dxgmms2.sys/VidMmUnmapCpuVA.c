/*
 * XREFs of VidMmUnmapCpuVA
 * Callers:
 *     <none>
 * Callees:
 *     ?UnmapCpuVA@VIDMM_GLOBAL@@SAXPEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 */

void __fastcall VidMmUnmapCpuVA(struct VIDMM_PROCESS *a1, VIDMM_FENCE_STORAGE_PAGE **a2)
{
  VIDMM_GLOBAL::UnmapCpuVA(a1, a2);
}
