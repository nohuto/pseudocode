/*
 * XREFs of SmmIommuDeleteDomain
 * Callers:
 *     ?SmmDeinitializeIommu@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     SmmIommuSwitchToGpuVaIoMmu
 *     SmmIommuSwitchToTranslation
 * Callees:
 *     ?SmmGetIommuInterfaceVersion@@YAKXZ
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall
 */

__int64 SmmIommuDeleteDomain()
{
  if ( SmmUseIommuV3Interface() || SmmUseIommuV2Interface() || (unsigned int)SmmGetIommuInterfaceVersion() < 3 )
  {
    return ((__int64 (*)(void))SmmGlobal.V1.DeleteDomain)();
  }
  else
  {
    return 3221225473LL;
  }
}
