/*
 * XREFs of Feature_1673495866__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EfspGetSetEfsStreamTransitionMetadata
 * Callees:
 *     Feature_1673495866__private_IsEnabledFallback
 */

__int64 Feature_1673495866__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1673495866__private_featureState & 0x10) != 0 )
  {
    return Feature_1673495866__private_featureState & 1;
  }
  else
  {
    return Feature_1673495866__private_IsEnabledFallback((unsigned int)Feature_1673495866__private_featureState, 3);
  }
}
