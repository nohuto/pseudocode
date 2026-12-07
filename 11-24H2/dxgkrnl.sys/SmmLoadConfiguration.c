/*
 * XREFs of ?SmmLoadConfiguration@@YAXXZ
 * Callers:
 *     ?SysMmInitializeGlobal@@YAXXZ
 * Callees:
 *     DxgkGpuVaIoMmuEnabled
 *     SmmQueryRegistry
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void SmmLoadConfiguration(void)
{
  __int64 v0; // rcx
  unsigned __int8 v1; // [rsp+30h] [rbp+8h]

  SmmQueryRegistry();
  if ( DxgkGpuVaIoMmuEnabled(v0) )
  {
    dword_14016C800 |= 0x200u;
  }
  else
  {
    if ( (Feature_IommuInterfaceV2_Smm__private_featureState & 0x10) == 0 )
    {
      v1 = Feature_IommuInterfaceV2_Smm__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_IommuInterfaceV2_Smm__private_descriptor,
        Feature_IommuInterfaceV2_Smm__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v1,
        3,
        (__int64)&Feature_IommuInterfaceV2_Smm__private_descriptor);
    }
    dword_14016C800 |= 0x100u;
  }
}
