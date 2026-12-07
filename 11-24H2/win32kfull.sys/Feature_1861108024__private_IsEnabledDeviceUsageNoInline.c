/*
 * XREFs of Feature_1861108024__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtGdiEngPaint
 * Callees:
 *     Feature_1861108024__private_IsEnabledFallback
 */

__int64 Feature_1861108024__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1861108024__private_featureState & 0x10) != 0 )
  {
    return Feature_1861108024__private_featureState & 1;
  }
  else
  {
    return Feature_1861108024__private_IsEnabledFallback((unsigned int)Feature_1861108024__private_featureState, 3);
  }
}
