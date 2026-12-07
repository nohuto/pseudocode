/*
 * XREFs of Feature_3714213176__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ExpUpdateDebugInfo
 * Callees:
 *     Feature_3714213176__private_IsEnabledFallback
 */

__int64 Feature_3714213176__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3714213176__private_featureState & 0x10) != 0 )
  {
    return Feature_3714213176__private_featureState & 1;
  }
  else
  {
    return Feature_3714213176__private_IsEnabledFallback((unsigned int)Feature_3714213176__private_featureState, 3LL);
  }
}
