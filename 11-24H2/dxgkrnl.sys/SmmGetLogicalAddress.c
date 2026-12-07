/*
 * XREFs of ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 * Callers:
 *     ?SmmBuildAdl@@YAXPEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADL@@II@Z
 *     ?SmmMapHardwareReservedRangeToIommu@@YAJPEBUSYSMM_HARDWARE_RESERVED_RANGE@@PEAUSYSMM_IOMMU@@@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?SysMmIterateHardwareReservedRanges@@YAXPEAUSYSMM_ADAPTER@@P6AJ_K1PEAX@Z2@Z
 *     SmmClosePhysicalObject
 *     SmmMapExistingMemoryToDomain
 *     SmmMapLockedPagesToIommu
 *     SmmMapNonPagedObjectToIommu
 *     SmmMapPagedObjectToIommu
 *     SmmSetAdlBaseAddress
 *     SmmUnmapLockedPagesFromIommu
 *     SmmUnmapNonPagedObjectFromIommu
 *     SmmUnmapPagedObjectFromIommu
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SmmGetLogicalAddress(const struct SYSMM_LOGICAL_BLOCK *a1)
{
  if ( a1 )
  {
    return *((_QWORD *)a1 + 4) << 12;
  }
  else
  {
    return 0LL;
  }
}
