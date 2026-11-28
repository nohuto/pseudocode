/*
 * XREFs of Feature_1673495866__private_IsEnabledDeviceUsageNoInline @ 0x140059ADC
 * Callers:
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x14012DBC8 (EfspGetSetEfsStreamTransitionMetadata.c)
 * Callees:
 *     Feature_1673495866__private_IsEnabledFallback @ 0x140059B14 (Feature_1673495866__private_IsEnabledFallback.c)
 */

__int64 Feature_1673495866__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1673495866__private_featureState & 0x10) != 0 )
    return Feature_1673495866__private_featureState & 1;
  else
    return Feature_1673495866__private_IsEnabledFallback((unsigned int)Feature_1673495866__private_featureState, 3LL);
}
