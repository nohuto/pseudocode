/*
 * XREFs of Feature_2093897019__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     xInsertMetricsPlusRFONTOBJ
 *     xInsertMetricsRFONTOBJ
 * Callees:
 *     Feature_2093897019__private_IsEnabledFallback
 */

__int64 Feature_2093897019__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2093897019__private_featureState & 0x10) != 0 )
  {
    return Feature_2093897019__private_featureState & 1;
  }
  else
  {
    return Feature_2093897019__private_IsEnabledFallback((unsigned int)Feature_2093897019__private_featureState, 3);
  }
}
