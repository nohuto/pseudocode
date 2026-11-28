/*
 * XREFs of Feature_4117992762__private_IsEnabledDeviceUsageNoInline @ 0x140169ED0
 * Callers:
 *     WfpAleAcquirePeerInformation @ 0x14003E1D0 (WfpAleAcquirePeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x14013A388 (WfpAleLookupPeerInformation.c)
 *     WfpAlepLookupPeerInformation @ 0x14013A490 (WfpAlepLookupPeerInformation.c)
 * Callees:
 *     Feature_4117992762__private_IsEnabledFallback @ 0x140169F08 (Feature_4117992762__private_IsEnabledFallback.c)
 */

__int64 Feature_4117992762__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4117992762__private_featureState & 0x10) != 0 )
    return Feature_4117992762__private_featureState & 1;
  else
    return Feature_4117992762__private_IsEnabledFallback((unsigned int)Feature_4117992762__private_featureState, 3LL);
}
