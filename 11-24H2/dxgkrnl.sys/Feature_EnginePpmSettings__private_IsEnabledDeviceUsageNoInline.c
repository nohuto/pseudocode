/*
 * XREFs of Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ?AcDcPowerSourceCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 *     ?EffectivePowerModeChangeCallback@DXGGLOBAL@@SAXW4_PO_EFFECTIVE_POWER_MODE@@PEAX@Z
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     CheckFeatureOSSupport
 *     DpiGetAdapterInfo
 *     NtDxgkGetContextQos
 *     NtDxgkSetContextQosOverride
 * Callees:
 *     Feature_EnginePpmSettings__private_IsEnabledFallback
 */

__int64 Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_EnginePpmSettings__private_featureState & 0x10) != 0 )
  {
    return Feature_EnginePpmSettings__private_featureState & 1;
  }
  else
  {
    return Feature_EnginePpmSettings__private_IsEnabledFallback(
             (unsigned int)Feature_EnginePpmSettings__private_featureState,
             3);
  }
}
