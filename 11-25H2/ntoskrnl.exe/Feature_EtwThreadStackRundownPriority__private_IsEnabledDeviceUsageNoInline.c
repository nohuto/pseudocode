/*
 * XREFs of Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EtwpThreadRundownApc
 *     EtwpTraceThreadRundownWithStack
 * Callees:
 *     Feature_EtwThreadStackRundownPriority__private_IsEnabledFallback
 */

__int64 Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_EtwThreadStackRundownPriority__private_featureState & 0x10) != 0 )
  {
    return Feature_EtwThreadStackRundownPriority__private_featureState & 1;
  }
  else
  {
    return Feature_EtwThreadStackRundownPriority__private_IsEnabledFallback(
             (unsigned int)Feature_EtwThreadStackRundownPriority__private_featureState,
             3LL);
  }
}
