/*
 * XREFs of Feature_2668069178__private_IsEnabledDeviceUsageNoInline @ 0x14004E45C
 * Callers:
 *     NtfsGetRemainingQuota @ 0x1402ADDB0 (NtfsGetRemainingQuota.c)
 * Callees:
 *     Feature_2668069178__private_IsEnabledFallback @ 0x14004E494 (Feature_2668069178__private_IsEnabledFallback.c)
 */

__int64 Feature_2668069178__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2668069178__private_featureState & 0x10) != 0 )
    return Feature_2668069178__private_featureState & 1;
  else
    return Feature_2668069178__private_IsEnabledFallback((unsigned int)Feature_2668069178__private_featureState, 3LL);
}
