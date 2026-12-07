/*
 * XREFs of Feature_2986240315__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PiUEventHandleRegistration
 * Callees:
 *     Feature_2986240315__private_IsEnabledFallback
 */

__int64 Feature_2986240315__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2986240315__private_featureState & 0x10) != 0 )
  {
    return Feature_2986240315__private_featureState & 1;
  }
  else
  {
    return Feature_2986240315__private_IsEnabledFallback((unsigned int)Feature_2986240315__private_featureState, 3);
  }
}
