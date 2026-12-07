/*
 * XREFs of Feature_4056573243__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IopReferenceFileObject
 * Callees:
 *     Feature_4056573243__private_IsEnabledFallback
 */

__int64 Feature_4056573243__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4056573243__private_featureState & 0x10) != 0 )
  {
    return Feature_4056573243__private_featureState & 1;
  }
  else
  {
    return Feature_4056573243__private_IsEnabledFallback((unsigned int)Feature_4056573243__private_featureState, 3LL);
  }
}
