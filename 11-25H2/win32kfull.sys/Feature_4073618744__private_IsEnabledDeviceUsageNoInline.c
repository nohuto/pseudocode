/*
 * XREFs of Feature_4073618744__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 * Callees:
 *     Feature_4073618744__private_IsEnabledFallback
 */

__int64 Feature_4073618744__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4073618744__private_featureState & 0x10) != 0 )
  {
    return Feature_4073618744__private_featureState & 1;
  }
  else
  {
    return Feature_4073618744__private_IsEnabledFallback((unsigned int)Feature_4073618744__private_featureState, 3);
  }
}
