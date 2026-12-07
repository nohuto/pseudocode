/*
 * XREFs of Feature_4117992762__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     WfpAleAcquirePeerInformation
 *     WfpAleLookupPeerInformation
 *     WfpAlepLookupPeerInformation
 * Callees:
 *     Feature_4117992762__private_IsEnabledFallback
 */

__int64 Feature_4117992762__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4117992762__private_featureState & 0x10) != 0 )
  {
    return Feature_4117992762__private_featureState & 1;
  }
  else
  {
    return Feature_4117992762__private_IsEnabledFallback((unsigned int)Feature_4117992762__private_featureState, 3);
  }
}
