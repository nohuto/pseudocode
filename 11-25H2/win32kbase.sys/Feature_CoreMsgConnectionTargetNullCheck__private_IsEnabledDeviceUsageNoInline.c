/*
 * XREFs of Feature_CoreMsgConnectionTargetNullCheck__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?OnDelete@ConnectionTargetInfo@CoreMessagingK@@SAXPEAUObjectImpl@2@@Z
 * Callees:
 *     Feature_CoreMsgConnectionTargetNullCheck__private_IsEnabledFallback
 */

__int64 Feature_CoreMsgConnectionTargetNullCheck__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CoreMsgConnectionTargetNullCheck__private_featureState & 0x10) != 0 )
  {
    return Feature_CoreMsgConnectionTargetNullCheck__private_featureState & 1;
  }
  else
  {
    return Feature_CoreMsgConnectionTargetNullCheck__private_IsEnabledFallback(
             (unsigned int)Feature_CoreMsgConnectionTargetNullCheck__private_featureState,
             3);
  }
}
