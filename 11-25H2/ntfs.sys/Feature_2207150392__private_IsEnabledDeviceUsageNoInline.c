/*
 * XREFs of Feature_2207150392__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsIsCorruptionRecordWellFormed
 * Callees:
 *     Feature_2207150392__private_IsEnabledFallback
 */

__int64 Feature_2207150392__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2207150392__private_featureState & 0x10) != 0 )
  {
    return Feature_2207150392__private_featureState & 1;
  }
  else
  {
    return Feature_2207150392__private_IsEnabledFallback((unsigned int)Feature_2207150392__private_featureState, 3);
  }
}
