/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline @ 0x140145594
 * Callers:
 *     TcpCurrentPartitionCount @ 0x1400BEFE0 (TcpCurrentPartitionCount.c)
 *     TcpStartPartitionModule @ 0x140152010 (TcpStartPartitionModule.c)
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline @ 0x1401455B8 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline()
{
  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  else
    return Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
}
