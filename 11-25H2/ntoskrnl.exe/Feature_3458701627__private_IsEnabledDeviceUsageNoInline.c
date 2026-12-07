/*
 * XREFs of Feature_3458701627__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IopfCompleteRequest
 * Callees:
 *     Feature_3458701627__private_IsEnabledFallback
 */

__int64 Feature_3458701627__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3458701627__private_featureState & 0x10) != 0 )
  {
    return Feature_3458701627__private_featureState & 1;
  }
  else
  {
    return Feature_3458701627__private_IsEnabledFallback((unsigned int)Feature_3458701627__private_featureState, 3LL);
  }
}
