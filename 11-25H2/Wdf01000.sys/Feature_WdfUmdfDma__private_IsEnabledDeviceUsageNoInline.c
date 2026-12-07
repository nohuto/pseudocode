/*
 * XREFs of Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0FxDmaEnabler@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?AllocateCommonBuffer@FxCommonBuffer@@QEAAJ_KPEAU_WDF_COMMON_BUFFER_CONFIG@@@Z
 *     ?AllocateCommonBuffer@FxDmaEnabler@@QEAAX_KPEAU_WDF_COMMON_BUFFER_CONFIG@@PEAPEAXPEAT_LARGE_INTEGER@@@Z
 *     ?Dispose@FxCommonBuffer@@UEAAEXZ
 *     ?Dispose@FxDmaEnabler@@UEAAEXZ
 *     ?Initialize@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_ENABLER_CONFIG@@PEAVFxDeviceBase@@@Z
 *     FxLibraryCommonRegisterClient
 *     FxLibraryIsV35DriverAllowed
 *     imp_WdfCommonBufferCreateWithConfig
 * Callees:
 *     Feature_WdfUmdfDma__private_IsEnabledFallback
 */

__int64 __fastcall Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  if ( (Feature_WdfUmdfDma__private_featureState.exchange64 & 0x10) != 0 )
  {
    return Feature_WdfUmdfDma__private_featureState.exchange64 & 1;
  }
  else
  {
    return Feature_WdfUmdfDma__private_IsEnabledFallback(
             (wil_details_FeatureStateCache)Feature_WdfUmdfDma__private_featureState.exchange,
             wil_ReportingKind_DeviceUsage,
             a3,
             a4);
  }
}
