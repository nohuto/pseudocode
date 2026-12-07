/*
 * XREFs of ?DeInitGlobals@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?VidMmDeInitGlobals@@YAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_PROCESS_FENCE_STORAGE@@QEAAPEAXI@Z
 *     ?DeInitPhysicalHeap@VIDMM_GLOBAL@@CAXXZ
 *     McGenEventUnregister_EtwUnregister
 *     TlgUnregisterAggregateProvider
 */

void __fastcall VIDMM_GLOBAL::DeInitGlobals(__int64 a1, struct VIDMM_HEAP_ALLOC *a2)
{
  VIDMM_GLOBAL::DeInitPhysicalHeap(a1, a2);
  if ( byte_14008295B )
  {
    PcwUnregister(GpuPerformanceCounterSetProcessMemory);
  }
  if ( byte_14008295A )
  {
    PcwUnregister(GpuPerformanceCounterSetAdapterMemory);
  }
  if ( byte_140082959 )
  {
    PcwUnregister(GpuPerformanceCounterSetLocalAdapterMemory);
  }
  if ( byte_140082958 )
  {
    PcwUnregister(GpuPerformanceCounterSetNonLocalAdapterMemory);
  }
  operator delete(VIDMM_PROCESS::_pDxProcessPerAdapterCount);
  if ( VIDMM_PROCESS_FENCE_STORAGE::_GlobalFenceStorage )
  {
    VIDMM_PROCESS_FENCE_STORAGE::`scalar deleting destructor'(VIDMM_PROCESS_FENCE_STORAGE::_GlobalFenceStorage);
  }
  VIDMM_PROCESS_FENCE_STORAGE::_GlobalFenceStorage = 0LL;
  if ( Resource )
  {
    ExDeleteResourceLite(Resource);
    operator delete(Resource);
    Resource = 0LL;
  }
  if ( VIDMM_GLOBAL::_RotationHistory )
  {
    operator delete(VIDMM_GLOBAL::_RotationHistory);
    *(_OWORD *)&VIDMM_GLOBAL::_RotationHistory = 0LL;
  }
  TlgUnregisterAggregateProvider();
  McGenEventUnregister_EtwUnregister(&DxgkControlGuid_Context);
  DxgkControlGuid_Context = 0LL;
  ExDeleteLookasideListEx(&g_VaRangeLookasideList);
}
