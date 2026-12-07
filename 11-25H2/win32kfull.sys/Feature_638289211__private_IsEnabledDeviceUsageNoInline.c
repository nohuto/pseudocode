/*
 * XREFs of Feature_638289211__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     GreExtCreatePen
 * Callees:
 *     Feature_638289211__private_IsEnabledFallback
 */

__int64 Feature_638289211__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_638289211__private_featureState & 0x10) != 0 )
  {
    return Feature_638289211__private_featureState & 1;
  }
  else
  {
    return Feature_638289211__private_IsEnabledFallback((unsigned int)Feature_638289211__private_featureState, 3);
  }
}
