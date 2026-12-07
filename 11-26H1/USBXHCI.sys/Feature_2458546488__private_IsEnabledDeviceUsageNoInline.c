/*
 * XREFs of Feature_2458546488__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Register_GetExtendedCapabilityTotalSize
 * Callees:
 *     Feature_2458546488__private_IsEnabledFallback
 */

__int64 Feature_2458546488__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2458546488__private_featureState & 0x10) != 0 )
  {
    return Feature_2458546488__private_featureState & 1;
  }
  else
  {
    return Feature_2458546488__private_IsEnabledFallback((unsigned int)Feature_2458546488__private_featureState, 3);
  }
}
