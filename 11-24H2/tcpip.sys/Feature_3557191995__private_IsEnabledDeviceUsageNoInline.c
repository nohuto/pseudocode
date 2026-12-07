/*
 * XREFs of Feature_3557191995__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     WfpQueueFwdPacket
 * Callees:
 *     Feature_3557191995__private_IsEnabledFallback
 */

__int64 Feature_3557191995__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3557191995__private_featureState & 0x10) != 0 )
  {
    return Feature_3557191995__private_featureState & 1;
  }
  else
  {
    return Feature_3557191995__private_IsEnabledFallback((unsigned int)Feature_3557191995__private_featureState, 3);
  }
}
