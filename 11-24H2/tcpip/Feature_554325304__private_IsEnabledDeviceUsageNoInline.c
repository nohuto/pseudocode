/*
 * XREFs of Feature_554325304__private_IsEnabledDeviceUsageNoInline @ 0x14014E3C0
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064C70 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x14011C488 (TcpTcbProcessNotificationChannelTeardown.c)
 * Callees:
 *     Feature_554325304__private_IsEnabledFallback @ 0x14014E3F8 (Feature_554325304__private_IsEnabledFallback.c)
 */

__int64 Feature_554325304__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_554325304__private_featureState & 0x10) != 0 )
    return Feature_554325304__private_featureState & 1;
  else
    return Feature_554325304__private_IsEnabledFallback((unsigned int)Feature_554325304__private_featureState, 3LL);
}
