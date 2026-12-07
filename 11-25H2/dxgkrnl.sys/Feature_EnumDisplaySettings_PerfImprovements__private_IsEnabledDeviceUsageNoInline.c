/*
 * XREFs of Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkWin32kQueryInterface@@YAJPEAU_DXGKWIN32K_INTERFACE@@PEAK@Z
 *     ?GetCachedStereoStates@ADAPTER_DISPLAY@@QEBAJIPEAE0@Z
 *     ?SetCachedModeList@ADAPTER_DISPLAY@@QEAAJPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?SetCachedStereoStates@ADAPTER_DISPLAY@@QEAAJIW4_TRISTATE@@0@Z
 * Callees:
 *     Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledFallback
 */

__int64 Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_EnumDisplaySettings_PerfImprovements__private_featureState & 0x10) != 0 )
  {
    return Feature_EnumDisplaySettings_PerfImprovements__private_featureState & 1;
  }
  else
  {
    return Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledFallback(
             (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_featureState,
             3);
  }
}
