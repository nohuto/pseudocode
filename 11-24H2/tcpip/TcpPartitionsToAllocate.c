/*
 * XREFs of TcpPartitionsToAllocate @ 0x1400BEBE0
 * Callers:
 *     TcpRepartitionState @ 0x1400BCF5C (TcpRepartitionState.c)
 *     TcpCurrentPartitionCount @ 0x1400BEC20 (TcpCurrentPartitionCount.c)
 *     TcpStartPartitionModule @ 0x140152230 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x1401526D0 (TcpStopPartitionModule.c)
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
