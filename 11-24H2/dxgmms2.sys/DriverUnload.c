/*
 * XREFs of DriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgMmsDeInitDebug@@YAXXZ
 *     ?VidMmDeInitGlobals@@YAXXZ
 *     VidSchiDeInitGlobals
 *     wil_UninitializeFeatureStaging
 */

NTSTATUS DriverUnload()
{
  struct VIDMM_HEAP_ALLOC *v0; // rdx
  __int64 v1; // rcx

  DxgMmsDeInitDebug();
  VidSchiDeInitGlobals();
  VidMmDeInitGlobals(v1, v0);
  return wil_UninitializeFeatureStaging();
}
