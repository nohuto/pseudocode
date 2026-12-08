/*
 * XREFs of ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?SmmUnblockDevice@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmDisableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     SmmAssignDomain
 *     SmmClearPageManager
 *     SmmIommuDeleteDomain
 *     SmmSwapDomains
 */

__int64 __fastcall SmmIommuSwitchToPassthrough(struct _IOMMU_DMA_DOMAIN **a1)
{
  int v2; // edi
  struct _IOMMU_DMA_DOMAIN *v3; // rsi

  if ( (dword_14016C804 & 2) != 0 )
  {
    v2 = -1073741823;
LABEL_4:
    WdLogSingleEntry2(3LL, (__int64)a1, v2);
    WdLogGlobalForLineNumber = 2615;
    return (unsigned int)v2;
  }
  v2 = SmmSwapDomains((__int64)a1, (struct _IOMMU_DMA_DOMAIN *)qword_14016C7F8, a1[14]);
  if ( v2 < 0 )
  {
    goto LABEL_4;
  }
  if ( (dword_14016C800 & 0x400) == 0 && a1[46] )
  {
    ((void (__fastcall *)(struct _IOMMU_DMA_DOMAIN **))a1[41])(a1);
  }
  SmmClearPageManager((__int64)(a1 + 16));
  v3 = a1[14];
  SmmAssignDomain((__int64)a1, qword_14016C7F8, 1);
  if ( v3 )
  {
    SmmIommuDeleteDomain();
  }
  return (unsigned int)v2;
}
