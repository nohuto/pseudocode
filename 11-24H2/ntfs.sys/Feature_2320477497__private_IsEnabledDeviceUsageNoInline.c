/*
 * XREFs of Feature_2320477497__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromMemory
 * Callees:
 *     Feature_2320477497__private_IsEnabledFallback
 */

__int64 Feature_2320477497__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2320477497__private_featureState & 0x10) != 0 )
  {
    return Feature_2320477497__private_featureState & 1;
  }
  else
  {
    return Feature_2320477497__private_IsEnabledFallback((unsigned int)Feature_2320477497__private_featureState, 3);
  }
}
