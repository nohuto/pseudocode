/*
 * XREFs of Feature_1960460601__private_IsEnabledDeviceUsageNoInline @ 0x140146558
 * Callers:
 *     DeleteExclusionsByKey @ 0x140083950 (DeleteExclusionsByKey.c)
 *     AcquirePortReservationWithFlags @ 0x1400BAF94 (AcquirePortReservationWithFlags.c)
 *     DeleteExclusionByToken @ 0x1400BB5EC (DeleteExclusionByToken.c)
 * Callees:
 *     Feature_1960460601__private_IsEnabledFallback @ 0x140146590 (Feature_1960460601__private_IsEnabledFallback.c)
 */

__int64 Feature_1960460601__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1960460601__private_featureState & 0x10) != 0 )
    return Feature_1960460601__private_featureState & 1;
  else
    return Feature_1960460601__private_IsEnabledFallback((unsigned int)Feature_1960460601__private_featureState, 3LL);
}
