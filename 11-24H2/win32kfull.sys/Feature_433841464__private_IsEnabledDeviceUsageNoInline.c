/*
 * XREFs of Feature_433841464__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     xxxDDETrackGetMessageHook
 *     xxxDDETrackPostHook
 *     xxxDDETrackWindowDying
 *     xxxFreeDdeConv
 * Callees:
 *     Feature_433841464__private_IsEnabledFallback
 */

__int64 Feature_433841464__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_433841464__private_featureState & 0x10) != 0 )
  {
    return Feature_433841464__private_featureState & 1;
  }
  else
  {
    return Feature_433841464__private_IsEnabledFallback((unsigned int)Feature_433841464__private_featureState, 3);
  }
}
