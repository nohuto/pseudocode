/*
 * XREFs of Feature_1907348793__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtFlipObjectConsumerAcquirePresent
 * Callees:
 *     Feature_1907348793__private_IsEnabledFallback
 */

__int64 Feature_1907348793__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1907348793__private_featureState & 0x10) != 0 )
  {
    return Feature_1907348793__private_featureState & 1;
  }
  else
  {
    return Feature_1907348793__private_IsEnabledFallback((unsigned int)Feature_1907348793__private_featureState, 3);
  }
}
