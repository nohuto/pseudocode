/*
 * XREFs of NvmeAdapterAllocateContiguousIoResources
 * Callers:
 *     NvmeAdapterAllocateControllerQueueResources
 *     NvmeAdapterCreateFabricControllerQueue
 *     NvmeAdapterDeleteFabricControllerQueue
 *     NvmeAdapterDrainFabricControllerQueue
 *     NvmeAdapterMiniportPassthroughRequestIoctl
 *     NvmeAdapterTransportDisconnectFabricControllerQueue
 *     NvmeAdapterTransportReconnectFabricControllerQueue
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NvmeAdapterAllocateContiguousIoResources(__int64 a1, unsigned int a2)
{
  _QWORD *result; // rax

  result = MmAllocateContiguousNodeMemory(
             a2,
             (PHYSICAL_ADDRESS)0x100000000LL,
             (PHYSICAL_ADDRESS)-1LL,
             0LL,
             4u,
             0x80000000);
  if ( result )
  {
    result[105] = 0LL;
    result[3] = 0LL;
    *((_DWORD *)result + 4) = a2;
  }
  return result;
}
