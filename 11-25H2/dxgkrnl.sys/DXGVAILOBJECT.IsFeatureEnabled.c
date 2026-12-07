/*
 * XREFs of ?IsFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 * Callers:
 *     ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 *     DxgkDeviceIoctl
 *     NtDxgkRegisterVailProcess
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

bool DXGVAILOBJECT::IsFeatureEnabled(void)
{
  bool v0; // zf
  bool v1; // sf
  unsigned __int8 v3; // [rsp+30h] [rbp+8h]

  v0 = g_IsVailEnabled == 0;
  v1 = g_IsVailEnabled < 0;
  if ( g_IsVailEnabled < 0 )
  {
    if ( (Feature_Vail__private_featureState & 0x10) == 0 )
    {
      v3 = Feature_Vail__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_Vail__private_descriptor,
        Feature_Vail__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v3, 3, (__int64)&Feature_Vail__private_descriptor);
    }
    _InterlockedCompareExchange(&g_IsVailEnabled, 1, -1);
    v0 = g_IsVailEnabled == 0;
    v1 = g_IsVailEnabled < 0;
  }
  return !v1 && !v0;
}
