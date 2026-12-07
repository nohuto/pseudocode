/*
 * XREFs of Feature_MagnifierInputTeardownFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     _SetMagnificationInputTransform
 * Callees:
 *     Feature_MagnifierInputTeardownFix__private_IsEnabledFallback
 */

__int64 Feature_MagnifierInputTeardownFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_MagnifierInputTeardownFix__private_featureState & 0x10) != 0 )
  {
    return Feature_MagnifierInputTeardownFix__private_featureState & 1;
  }
  else
  {
    return Feature_MagnifierInputTeardownFix__private_IsEnabledFallback(
             (unsigned int)Feature_MagnifierInputTeardownFix__private_featureState,
             3);
  }
}
