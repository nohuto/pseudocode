/*
 * XREFs of Feature_1493938489__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 * Callees:
 *     Feature_1493938489__private_IsEnabledFallback
 */

__int64 Feature_1493938489__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1493938489__private_featureState & 0x10) != 0 )
  {
    return Feature_1493938489__private_featureState & 1;
  }
  else
  {
    return Feature_1493938489__private_IsEnabledFallback((unsigned int)Feature_1493938489__private_featureState, 3);
  }
}
