/*
 * XREFs of Feature_1960460601__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AcquirePortReservationWithFlags
 *     DeleteExclusionByToken
 *     DeleteExclusionsByKey
 * Callees:
 *     Feature_1960460601__private_IsEnabledFallback
 */

__int64 Feature_1960460601__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1960460601__private_featureState & 0x10) != 0 )
  {
    return Feature_1960460601__private_featureState & 1;
  }
  else
  {
    return Feature_1960460601__private_IsEnabledFallback((unsigned int)Feature_1960460601__private_featureState, 3);
  }
}
