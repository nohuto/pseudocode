/*
 * XREFs of Feature_2589961530__private_IsEnabledDeviceUsageNoInline @ 0x14004EC94
 * Callers:
 *     RedoPass @ 0x1400EE284 (RedoPass.c)
 * Callees:
 *     Feature_2589961530__private_IsEnabledFallback @ 0x14004ECCC (Feature_2589961530__private_IsEnabledFallback.c)
 */

__int64 Feature_2589961530__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2589961530__private_featureState & 0x10) != 0 )
    return Feature_2589961530__private_featureState & 1;
  else
    return Feature_2589961530__private_IsEnabledFallback((unsigned int)Feature_2589961530__private_featureState, 3LL);
}
