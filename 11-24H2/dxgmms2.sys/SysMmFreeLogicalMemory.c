/*
 * XREFs of ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 * Callers:
 *     ??1VIDMM_MEMORY_SEGMENT@@UEAA@XZ
 *     ??1VIDMM_SCH_LOG@@AEAA@XZ
 *     ?AllocateStoragePageGpuData@VIDMM_FENCE_STORAGE_PAGE@@QEAAPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@PEAVVIDMM_GLOBAL@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?DestroyVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@PEAV1@@Z
 *     ?FreeForwardProgressMdl@VIDMM_SEGMENT@@IEAAXXZ
 *     ?InitializeForwardProgressMdl@VIDMM_SEGMENT@@IEAAJXZ
 *     ?ReleaseStoragePageGpuData@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall SysMmFreeLogicalMemory(struct SYSMM_ADAPTER *a1, void *a2)
{
  ((void (__fastcall *)(struct SYSMM_ADAPTER *, void *))DxgCoreInterface[91])(a1, a2);
}
