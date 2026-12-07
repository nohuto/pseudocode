/*
 * XREFs of Feature_1915978043__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PushIndexRoot
 * Callees:
 *     Feature_1915978043__private_IsEnabledFallback
 */

__int64 Feature_1915978043__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1915978043__private_featureState & 0x10) != 0 )
  {
    return Feature_1915978043__private_featureState & 1;
  }
  else
  {
    return Feature_1915978043__private_IsEnabledFallback((unsigned int)Feature_1915978043__private_featureState, 3);
  }
}
