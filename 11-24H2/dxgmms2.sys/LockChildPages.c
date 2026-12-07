/*
 * XREFs of LockChildPages
 * Callers:
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall LockChildPages(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, _QWORD))DxgCoreInterface[95])(a1, 0LL);
}
