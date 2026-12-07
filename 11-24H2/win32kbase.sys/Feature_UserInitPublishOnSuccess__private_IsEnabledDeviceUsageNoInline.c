/*
 * XREFs of Feature_UserInitPublishOnSuccess__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     Feature_UserInitPublishOnSuccess__private_IsEnabledFallback
 */

__int64 Feature_UserInitPublishOnSuccess__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UserInitPublishOnSuccess__private_featureState & 0x10) != 0 )
  {
    return Feature_UserInitPublishOnSuccess__private_featureState & 1;
  }
  else
  {
    return Feature_UserInitPublishOnSuccess__private_IsEnabledFallback(
             (unsigned int)Feature_UserInitPublishOnSuccess__private_featureState,
             3);
  }
}
