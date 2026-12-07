/*
 * XREFs of Feature_3292947771__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?InitializeSupportedWaveformList@SimpleHapticsController@@IEAAJXZ
 * Callees:
 *     Feature_3292947771__private_IsEnabledFallback
 */

__int64 Feature_3292947771__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3292947771__private_featureState & 0x10) != 0 )
  {
    return Feature_3292947771__private_featureState & 1;
  }
  else
  {
    return Feature_3292947771__private_IsEnabledFallback((unsigned int)Feature_3292947771__private_featureState, 3);
  }
}
