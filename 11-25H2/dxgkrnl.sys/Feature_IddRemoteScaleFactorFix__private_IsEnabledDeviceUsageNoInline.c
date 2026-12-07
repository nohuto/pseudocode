/*
 * XREFs of Feature_IddRemoteScaleFactorFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     Feature_IddRemoteScaleFactorFix__private_IsEnabledFallback
 */

__int64 Feature_IddRemoteScaleFactorFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IddRemoteScaleFactorFix__private_featureState & 0x10) != 0 )
  {
    return Feature_IddRemoteScaleFactorFix__private_featureState & 1;
  }
  else
  {
    return Feature_IddRemoteScaleFactorFix__private_IsEnabledFallback(
             (unsigned int)Feature_IddRemoteScaleFactorFix__private_featureState,
             3);
  }
}
