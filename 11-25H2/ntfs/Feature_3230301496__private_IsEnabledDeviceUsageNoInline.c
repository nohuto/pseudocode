/*
 * XREFs of Feature_3230301496__private_IsEnabledDeviceUsageNoInline @ 0x14004ECE8
 * Callers:
 *     InitializeRestartState @ 0x14023AEE8 (InitializeRestartState.c)
 * Callees:
 *     Feature_3230301496__private_IsEnabledFallback @ 0x14004ED20 (Feature_3230301496__private_IsEnabledFallback.c)
 */

__int64 Feature_3230301496__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3230301496__private_featureState & 0x10) != 0 )
    return Feature_3230301496__private_featureState & 1;
  else
    return Feature_3230301496__private_IsEnabledFallback((unsigned int)Feature_3230301496__private_featureState, 3LL);
}
