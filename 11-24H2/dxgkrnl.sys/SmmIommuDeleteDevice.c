/*
 * XREFs of ?SmmIommuDeleteDevice@@YAJPEAU_IOMMU_DMA_DEVICE@@@Z
 * Callers:
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     SmmInitializeDmaDevices
 * Callees:
 *     ?SmmGetIommuInterfaceVersion@@YAKXZ
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall SmmIommuDeleteDevice(struct _IOMMU_DMA_DEVICE *a1)
{
  if ( SmmUseIommuV3Interface() || SmmUseIommuV2Interface() )
  {
    return ((__int64 (*)(void))SmmGlobal.V2.DeleteDevice)();
  }
  else
  {
    return (unsigned int)SmmGetIommuInterfaceVersion() >= 3 ? 0xC0000001 : 0;
  }
}
