/*
 * XREFs of SmmSwapDomains
 * Callers:
 *     ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     SmmIommuSwitchToGpuVaIoMmu
 *     SmmIommuSwitchToTranslation
 * Callees:
 *     _guard_dispatch_icall
 *     SmmAttachDomainToAllDevices
 *     SmmDetachDomainFromAllDevices
 */

__int64 __fastcall SmmSwapDomains(__int64 a1, struct _IOMMU_DMA_DOMAIN *a2, struct _IOMMU_DMA_DOMAIN *a3)
{
  int v6; // edi
  int v7; // eax

  if ( *(_QWORD *)(a1 + 368) )
  {
    (*(void (**)(void))(a1 + 336))();
  }
  if ( a3 )
  {
    SmmDetachDomainFromAllDevices(a1, a3);
  }
  v6 = SmmAttachDomainToAllDevices(a1, a2);
  if ( v6 < 0 )
  {
    if ( a3 )
    {
      v7 = SmmAttachDomainToAllDevices(a1, a3);
      v6 = v7;
      if ( v7 < 0 )
      {
        WdLogSingleEntry5(0LL, 484LL, 10LL, a1, (__int64)a2, v7);
        WdLogGlobalForLineNumber = 2192;
      }
    }
    WdLogSingleEntry3(3LL, a1, *(_QWORD *)(a1 + 112), v6);
    WdLogGlobalForLineNumber = 2199;
  }
  if ( *(_QWORD *)(a1 + 368) )
  {
    (*(void (__fastcall **)(__int64))(a1 + 344))(a1);
  }
  return (unsigned int)v6;
}
