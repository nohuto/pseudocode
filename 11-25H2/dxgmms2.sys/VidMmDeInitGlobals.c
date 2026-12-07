/*
 * XREFs of ?VidMmDeInitGlobals@@YAXXZ
 * Callers:
 *     DriverEntry
 *     DriverUnload
 * Callees:
 *     ?DeInitGlobals@VIDMM_GLOBAL@@SAXXZ
 */

void __fastcall VidMmDeInitGlobals(__int64 a1, struct VIDMM_HEAP_ALLOC *a2)
{
  VIDMM_GLOBAL::DeInitGlobals(a1, a2);
}
