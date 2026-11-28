/*
 * XREFs of Feature_3557191995__private_IsEnabledDeviceUsageNoInline @ 0x14015C348
 * Callers:
 *     WfpQueueFwdPacket @ 0x140138B28 (WfpQueueFwdPacket.c)
 * Callees:
 *     Feature_3557191995__private_IsEnabledFallback @ 0x14015C380 (Feature_3557191995__private_IsEnabledFallback.c)
 */

__int64 Feature_3557191995__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3557191995__private_featureState & 0x10) != 0 )
    return Feature_3557191995__private_featureState & 1;
  else
    return Feature_3557191995__private_IsEnabledFallback((unsigned int)Feature_3557191995__private_featureState, 3LL);
}
