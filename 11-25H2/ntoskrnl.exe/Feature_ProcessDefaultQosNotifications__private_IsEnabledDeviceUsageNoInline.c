/*
 * XREFs of Feature_ProcessDefaultQosNotifications__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PspEnqueueProcessQosChangeNotification
 *     PspInitializeDxgExtensionHost
 * Callees:
 *     Feature_ProcessDefaultQosNotifications__private_IsEnabledFallback
 */

__int64 Feature_ProcessDefaultQosNotifications__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ProcessDefaultQosNotifications__private_featureState & 0x10) != 0 )
  {
    return Feature_ProcessDefaultQosNotifications__private_featureState & 1;
  }
  else
  {
    return Feature_ProcessDefaultQosNotifications__private_IsEnabledFallback(
             (unsigned int)Feature_ProcessDefaultQosNotifications__private_featureState,
             3);
  }
}
