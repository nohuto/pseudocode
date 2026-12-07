/*
 * XREFs of ?SysMmIterateHardwareReservedRanges@@YAXPEAUSYSMM_ADAPTER@@P6AJ_K1PEAX@Z2@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall SysMmIterateHardwareReservedRanges(
        struct SYSMM_ADAPTER *a1,
        int (*a2)(unsigned __int64, unsigned __int64, void *),
        __int64 a3)
{
  ((__int64 (__fastcall **)(struct SYSMM_ADAPTER *, _QWORD, __int64))DxgCoreInterface)[100](
    a1,
    IterateHwReservedRangesCallback,
    a3);
}
