/*
 * XREFs of Feature_ValUxPerf2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Feature_ValUxPerf2_IsEnabledWithReporting
 * Callees:
 *     Feature_ValUxPerf2__private_IsEnabledFallback
 */

__int64 Feature_ValUxPerf2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ValUxPerf2__private_featureState & 0x10) != 0 )
  {
    return Feature_ValUxPerf2__private_featureState & 1;
  }
  else
  {
    return Feature_ValUxPerf2__private_IsEnabledFallback((unsigned int)Feature_ValUxPerf2__private_featureState, 3);
  }
}
