/*
 * XREFs of ?GpuVaIoMmuEnabled@DXGGLOBAL@@QEAAEXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     DxgkGpuVaIoMmuEnabled
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

char __fastcall DXGGLOBAL::GpuVaIoMmuEnabled(DXGGLOBAL *this)
{
  char v1; // bl
  unsigned __int8 v4; // [rsp+30h] [rbp+8h]

  v1 = *((_BYTE *)this + 1348);
  if ( !v1 )
  {
    v1 = 1;
    if ( (Feature_GpuVaIoMmu__private_featureState & 0x10) == 0 )
    {
      v4 = Feature_GpuVaIoMmu__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_GpuVaIoMmu__private_descriptor,
        Feature_GpuVaIoMmu__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v4,
        3,
        (__int64)&Feature_GpuVaIoMmu__private_descriptor);
    }
    *((_BYTE *)this + 1348) = 1;
  }
  return v1;
}
