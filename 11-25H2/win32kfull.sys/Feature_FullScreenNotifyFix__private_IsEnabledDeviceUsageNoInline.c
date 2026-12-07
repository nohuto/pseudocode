/*
 * XREFs of Feature_FullScreenNotifyFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 *     CalcWindowFullScreen
 *     CalcWindowFullScreenForDesktop
 *     xxxSetWindowStyle
 * Callees:
 *     Feature_FullScreenNotifyFix__private_IsEnabledFallback
 */

__int64 Feature_FullScreenNotifyFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FullScreenNotifyFix__private_featureState & 0x10) != 0 )
  {
    return Feature_FullScreenNotifyFix__private_featureState & 1;
  }
  else
  {
    return Feature_FullScreenNotifyFix__private_IsEnabledFallback(
             (unsigned int)Feature_FullScreenNotifyFix__private_featureState,
             3);
  }
}
