/*
 * XREFs of ?SmmDeinitializeIommu@@YAXPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ?SmmGetIommuInterfaceVersion@@YAKXZ
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall
 *     SmmClearPageManager
 *     SmmDetachDomainFromAllDevices
 *     SmmIommuDeleteDomain
 */

void __fastcall SmmDeinitializeIommu(struct SYSMM_ADAPTER *a1)
{
  struct _IOMMU_DMA_DOMAIN *v2; // rdx
  _MDL *v3; // rcx

  if ( (*((_DWORD *)a1 + 5) & 1) == 0 )
  {
    v2 = (struct _IOMMU_DMA_DOMAIN *)*((_QWORD *)a1 + 14);
    if ( v2 )
    {
      SmmDetachDomainFromAllDevices((__int64)a1, v2);
      if ( !*((_DWORD *)a1 + 26) )
      {
        SmmIommuDeleteDomain(*((_QWORD *)a1 + 14));
      }
      *((_QWORD *)a1 + 14) = 0LL;
    }
    SmmClearPageManager((__int64)a1 + 128);
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)a1 + 144));
    v3 = (_MDL *)*((_QWORD *)a1 + 30);
    if ( v3 != (_MDL *)((char *)a1 + 248) )
    {
      IoFreeMdl(v3);
    }
    if ( (unsigned int)SmmGetIommuInterfaceVersion() >= 2
      && (*((_DWORD *)a1 + 5) & 4) != 0
      && (SmmUseIommuV2Interface() || SmmUseIommuV3Interface()) )
    {
      ((void (__fastcall *)(void (__fastcall *)(struct _IOMMU_INTERFACE_STATE_CHANGE *, void *)))SmmGlobal.V2.UnregisterInterfaceStateChangeCallback)(SmmDomainTypeStateChangeCallback);
    }
  }
}
