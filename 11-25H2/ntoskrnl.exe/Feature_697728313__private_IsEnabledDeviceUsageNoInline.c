/*
 * XREFs of Feature_697728313__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FsRtlInitializeOplockPerf
 *     FsRtlpOplockTryPrepForAckTimeout
 * Callees:
 *     Feature_697728313__private_IsEnabledFallback
 */

__int64 Feature_697728313__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_697728313__private_featureState & 0x10) != 0 )
  {
    return Feature_697728313__private_featureState & 1;
  }
  else
  {
    return Feature_697728313__private_IsEnabledFallback((unsigned int)Feature_697728313__private_featureState, 3);
  }
}
