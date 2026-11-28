/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline @ 0x140145404
 * Callers:
 *     TcpCurrentPartitionCount @ 0x1400BEC20 (TcpCurrentPartitionCount.c)
 *     TcpStartPartitionModule @ 0x140152230 (TcpStartPartitionModule.c)
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline @ 0x140145428 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline()
{
  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  else
    return Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
}
