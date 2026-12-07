/*
 * XREFs of UnmapGpadl
 * Callers:
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1EE@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 UnmapGpadl()
{
  return ((__int64 (*)(void))DxgCoreInterface[81])();
}
