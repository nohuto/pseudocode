/*
 * XREFs of Feature_1724272954__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserfnDDEINIT
 *     xxxDDETrackSendHook
 * Callees:
 *     Feature_1724272954__private_IsEnabledFallback
 */

__int64 Feature_1724272954__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1724272954__private_featureState & 0x10) != 0 )
  {
    return Feature_1724272954__private_featureState & 1;
  }
  else
  {
    return Feature_1724272954__private_IsEnabledFallback((unsigned int)Feature_1724272954__private_featureState, 3);
  }
}
