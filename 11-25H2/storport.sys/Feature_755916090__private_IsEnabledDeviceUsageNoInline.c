/*
 * XREFs of Feature_755916090__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     StorQueryMFNDNamespacePageMap
 * Callees:
 *     Feature_755916090__private_IsEnabledFallback
 */

__int64 Feature_755916090__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_755916090__private_featureState & 0x10) != 0 )
  {
    return Feature_755916090__private_featureState & 1;
  }
  else
  {
    return Feature_755916090__private_IsEnabledFallback((unsigned int)Feature_755916090__private_featureState, 3);
  }
}
