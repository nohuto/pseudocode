/*
 * XREFs of Feature_3175320891__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     vDrawGlyph
 * Callees:
 *     Feature_3175320891__private_IsEnabledFallback
 */

__int64 Feature_3175320891__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3175320891__private_featureState & 0x10) != 0 )
  {
    return Feature_3175320891__private_featureState & 1;
  }
  else
  {
    return Feature_3175320891__private_IsEnabledFallback((unsigned int)Feature_3175320891__private_featureState, 3);
  }
}
