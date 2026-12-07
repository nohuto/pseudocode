/*
 * XREFs of TcpCurrentPartitionCount
 * Callers:
 *     TcpComputeSynRcvdLimit
 *     TcpRepartitionState
 *     TcpStartPartitionModule
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline
 *     TcpPartitionsToAllocate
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
  {
    return (unsigned __int16)TcpPartitionsToAllocate();
  }
  return v3;
}
