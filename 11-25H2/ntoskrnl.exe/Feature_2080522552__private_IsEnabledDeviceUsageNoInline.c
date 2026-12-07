/*
 * XREFs of Feature_2080522552__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 * Callees:
 *     Feature_2080522552__private_IsEnabledFallback
 */

__int64 Feature_2080522552__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2080522552__private_featureState & 0x10) != 0 )
  {
    return Feature_2080522552__private_featureState & 1;
  }
  else
  {
    return Feature_2080522552__private_IsEnabledFallback((unsigned int)Feature_2080522552__private_featureState, 3LL);
  }
}
