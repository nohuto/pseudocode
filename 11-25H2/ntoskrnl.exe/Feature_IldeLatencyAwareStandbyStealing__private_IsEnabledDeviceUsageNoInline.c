/*
 * XREFs of Feature_IldeLatencyAwareStandbyStealing__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KiInitializeVelocity
 * Callees:
 *     Feature_IldeLatencyAwareStandbyStealing__private_IsEnabledFallback
 */

__int64 Feature_IldeLatencyAwareStandbyStealing__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IldeLatencyAwareStandbyStealing__private_featureState & 0x10) != 0 )
  {
    return Feature_IldeLatencyAwareStandbyStealing__private_featureState & 1;
  }
  else
  {
    return Feature_IldeLatencyAwareStandbyStealing__private_IsEnabledFallback(
             (unsigned int)Feature_IldeLatencyAwareStandbyStealing__private_featureState,
             3);
  }
}
