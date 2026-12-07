/*
 * XREFs of Feature_605966648__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     Feature_605966648__private_IsEnabledFallback
 */

__int64 Feature_605966648__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_605966648__private_featureState & 0x10) != 0 )
  {
    return Feature_605966648__private_featureState & 1;
  }
  else
  {
    return Feature_605966648__private_IsEnabledFallback((unsigned int)Feature_605966648__private_featureState, 3);
  }
}
