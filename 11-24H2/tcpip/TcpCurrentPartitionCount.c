/*
 * XREFs of TcpCurrentPartitionCount @ 0x1400BEC20
 * Callers:
 *     TcpRepartitionState @ 0x1400BCF5C (TcpRepartitionState.c)
 *     TcpComputeSynRcvdLimit @ 0x1400BF07C (TcpComputeSynRcvdLimit.c)
 *     TcpStartPartitionModule @ 0x140152230 (TcpStartPartitionModule.c)
 * Callees:
 *     TcpPartitionsToAllocate @ 0x1400BEBE0 (TcpPartitionsToAllocate.c)
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline @ 0x140145404 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline.c)
 */

__int64 TcpCurrentPartitionCount()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned __int16 v3; // bx

  if ( !(unsigned int)Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline()
    && TcpipPowerSource
    && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v1, v0) )
  {
    return 1LL;
  }
  v3 = MaxPartitionCount;
  if ( (unsigned __int16)TcpPartitionsToAllocate() < v3 )
    return (unsigned __int16)TcpPartitionsToAllocate();
  return v3;
}
