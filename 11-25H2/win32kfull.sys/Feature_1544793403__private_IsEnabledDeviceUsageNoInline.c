/*
 * XREFs of Feature_1544793403__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CaptureBroadcastString@@YAHPEAU_LARGE_UNICODE_STRING@@REAU_LARGE_STRING@@@Z
 * Callees:
 *     Feature_1544793403__private_IsEnabledFallback
 */

__int64 Feature_1544793403__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1544793403__private_featureState & 0x10) != 0 )
  {
    return Feature_1544793403__private_featureState & 1;
  }
  else
  {
    return Feature_1544793403__private_IsEnabledFallback((unsigned int)Feature_1544793403__private_featureState, 3);
  }
}
