/*
 * XREFs of Feature_GeCryptoKeysInvalidated__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     StorPortNotification
 * Callees:
 *     Feature_GeCryptoKeysInvalidated__private_IsEnabledFallback
 */

__int64 Feature_GeCryptoKeysInvalidated__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_GeCryptoKeysInvalidated__private_featureState & 0x10) != 0 )
  {
    return Feature_GeCryptoKeysInvalidated__private_featureState & 1;
  }
  else
  {
    return Feature_GeCryptoKeysInvalidated__private_IsEnabledFallback(
             (unsigned int)Feature_GeCryptoKeysInvalidated__private_featureState,
             3);
  }
}
