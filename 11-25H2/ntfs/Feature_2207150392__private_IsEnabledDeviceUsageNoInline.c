/*
 * XREFs of Feature_2207150392__private_IsEnabledDeviceUsageNoInline @ 0x14004572C
 * Callers:
 *     NtfsIsCorruptionRecordWellFormed @ 0x1400CB99C (NtfsIsCorruptionRecordWellFormed.c)
 * Callees:
 *     Feature_2207150392__private_IsEnabledFallback @ 0x140045764 (Feature_2207150392__private_IsEnabledFallback.c)
 */

__int64 Feature_2207150392__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2207150392__private_featureState & 0x10) != 0 )
    return Feature_2207150392__private_featureState & 1;
  else
    return Feature_2207150392__private_IsEnabledFallback((unsigned int)Feature_2207150392__private_featureState, 3LL);
}
