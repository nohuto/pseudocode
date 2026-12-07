/*
 * XREFs of Feature_ExpToc__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Feature_ExpToc_IsEnabledWithReporting
 * Callees:
 *     Feature_ExpToc__private_IsEnabledFallback
 */

__int64 Feature_ExpToc__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ExpToc__private_featureState & 0x10) != 0 )
  {
    return Feature_ExpToc__private_featureState & 1;
  }
  else
  {
    return Feature_ExpToc__private_IsEnabledFallback((unsigned int)Feature_ExpToc__private_featureState, 3);
  }
}
