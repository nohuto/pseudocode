/*
 * XREFs of UnlockChildPages
 * Callers:
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1EE@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall UnlockChildPages(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, _QWORD))DxgCoreInterface[96])(a1, 0LL);
}
