/*
 * XREFs of Feature_DisplayMux_ForceDriverFullSupport__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DpiDxgkDdiDisplayMuxGetDriverSupportLevel
 * Callees:
 *     Feature_DisplayMux_ForceDriverFullSupport__private_IsEnabledFallback
 */

__int64 Feature_DisplayMux_ForceDriverFullSupport__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisplayMux_ForceDriverFullSupport__private_featureState & 0x10) != 0 )
  {
    return Feature_DisplayMux_ForceDriverFullSupport__private_featureState & 1;
  }
  else
  {
    return Feature_DisplayMux_ForceDriverFullSupport__private_IsEnabledFallback(
             (unsigned int)Feature_DisplayMux_ForceDriverFullSupport__private_featureState,
             3);
  }
}
