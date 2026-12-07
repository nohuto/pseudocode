/*
 * XREFs of Feature_DSEWEDS__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Controller_PopulateDeviceFlags
 * Callees:
 *     Feature_DSEWEDS__private_IsEnabledFallback
 */

__int64 Feature_DSEWEDS__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DSEWEDS__private_featureState & 0x10) != 0 )
  {
    return Feature_DSEWEDS__private_featureState & 1;
  }
  else
  {
    return Feature_DSEWEDS__private_IsEnabledFallback((unsigned int)Feature_DSEWEDS__private_featureState, 3);
  }
}
