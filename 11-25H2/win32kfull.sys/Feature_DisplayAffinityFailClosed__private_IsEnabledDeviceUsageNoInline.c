/*
 * XREFs of Feature_DisplayAffinityFailClosed__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 * Callees:
 *     Feature_DisplayAffinityFailClosed__private_IsEnabledFallback
 */

__int64 Feature_DisplayAffinityFailClosed__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisplayAffinityFailClosed__private_featureState & 0x10) != 0 )
  {
    return Feature_DisplayAffinityFailClosed__private_featureState & 1;
  }
  else
  {
    return Feature_DisplayAffinityFailClosed__private_IsEnabledFallback(
             (unsigned int)Feature_DisplayAffinityFailClosed__private_featureState,
             3);
  }
}
