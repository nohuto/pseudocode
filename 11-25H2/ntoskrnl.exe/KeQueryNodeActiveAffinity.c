/*
 * XREFs of KeQueryNodeActiveAffinity
 * Callers:
 *     EtwpProcessorRundown
 *     ExAllocateCacheAwarePushLock
 *     ExpNodeCreateSystemThread
 *     ExpPartitionStart
 *     ExpQueryNumaProcessorMap
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpWorkQueueManagerInitialize
 *     MiComputeIdealDpcGang
 *     MiComputeMemoryNodeProcessorAssignments
 *     PnpSetDeviceAffinityThread
 * Callees:
 *     KeGetNodePrimarySubNode
 *     KiQuerySubNodeActiveAffinity
 */

void __stdcall KeQueryNodeActiveAffinity(USHORT NodeNumber, PGROUP_AFFINITY Affinity, PUSHORT Count)
{
  __int64 NodePrimarySubNode; // rax

  if ( Affinity )
  {
    *Affinity = 0LL;
  }
  if ( Count )
  {
    *Count = 0;
  }
  if ( NodeNumber < (unsigned __int16)KeNumberNodes )
  {
    NodePrimarySubNode = KeGetNodePrimarySubNode(*((_QWORD *)&KeNodeBlock + NodeNumber));
    if ( NodePrimarySubNode )
    {
      KiQuerySubNodeActiveAffinity(NodePrimarySubNode, (__int64)Affinity, Count);
    }
  }
}
