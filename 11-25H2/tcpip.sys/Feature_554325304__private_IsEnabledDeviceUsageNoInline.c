/*
 * XREFs of Feature_554325304__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpTcbProcessNotificationChannelTeardown
 *     UdpCleanupEndpointWorkQueueRoutine
 * Callees:
 *     Feature_554325304__private_IsEnabledFallback
 */

__int64 Feature_554325304__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_554325304__private_featureState & 0x10) != 0 )
  {
    return Feature_554325304__private_featureState & 1;
  }
  else
  {
    return Feature_554325304__private_IsEnabledFallback((unsigned int)Feature_554325304__private_featureState, 3);
  }
}
