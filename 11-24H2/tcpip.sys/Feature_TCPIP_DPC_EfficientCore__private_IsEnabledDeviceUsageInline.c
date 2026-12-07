/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline
 * Callers:
 *     TcpCurrentPartitionCount
 *     TcpStartPartitionModule
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline
 */

__int64 Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline()
{
  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
  {
    return Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  }
  else
  {
    return Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
  }
}
