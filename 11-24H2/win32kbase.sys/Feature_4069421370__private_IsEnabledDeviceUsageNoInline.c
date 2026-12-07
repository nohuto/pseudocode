/*
 * XREFs of Feature_4069421370__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?UnmarshalReceive@ReceiveProcessor@Calling@CoreMessaging@@QEAAJPEAUIMessageCallReceiveHost@@PEBUMsgCallTypeDefinition@@PEBEIIPEBXI@Z
 * Callees:
 *     Feature_4069421370__private_IsEnabledFallback
 */

__int64 Feature_4069421370__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4069421370__private_featureState & 0x10) != 0 )
  {
    return Feature_4069421370__private_featureState & 1;
  }
  else
  {
    return Feature_4069421370__private_IsEnabledFallback((unsigned int)Feature_4069421370__private_featureState, 3);
  }
}
