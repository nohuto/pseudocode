/*
 * XREFs of TcpPartitionsToAllocate @ 0x1400BEFA0
 * Callers:
 *     TcpRepartitionState @ 0x1400BD31C (TcpRepartitionState.c)
 *     TcpCurrentPartitionCount @ 0x1400BEFE0 (TcpCurrentPartitionCount.c)
 *     TcpStartPartitionModule @ 0x140152010 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x1401524B0 (TcpStopPartitionModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpPartitionsToAllocate()
{
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v1; // dx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 64;
  if ( MaximumProcessorCount < 0x40 )
    return (unsigned __int16)KeQueryMaximumProcessorCountEx(0xFFFFu);
  return v1;
}
