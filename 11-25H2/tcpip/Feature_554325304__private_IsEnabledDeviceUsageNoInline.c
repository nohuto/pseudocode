/*
 * XREFs of Feature_554325304__private_IsEnabledDeviceUsageNoInline @ 0x14014E550
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064CB0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x14011C728 (TcpTcbProcessNotificationChannelTeardown.c)
 * Callees:
 *     Feature_554325304__private_IsEnabledFallback @ 0x14014E588 (Feature_554325304__private_IsEnabledFallback.c)
 */

__int64 Feature_554325304__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_554325304__private_featureState & 0x10) != 0 )
    return Feature_554325304__private_featureState & 1;
  else
    return Feature_554325304__private_IsEnabledFallback((unsigned int)Feature_554325304__private_featureState, 3LL);
}
