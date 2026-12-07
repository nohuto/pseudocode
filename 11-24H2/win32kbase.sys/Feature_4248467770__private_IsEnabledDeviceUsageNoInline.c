/*
 * XREFs of Feature_4248467770__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?Cleanup@DeadzoneJumping@CCursorClip@@AEAAXXZ
 * Callees:
 *     Feature_4248467770__private_IsEnabledFallback
 */

__int64 Feature_4248467770__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4248467770__private_featureState & 0x10) != 0 )
  {
    return Feature_4248467770__private_featureState & 1;
  }
  else
  {
    return Feature_4248467770__private_IsEnabledFallback((unsigned int)Feature_4248467770__private_featureState, 3);
  }
}
