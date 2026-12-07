/*
 * XREFs of NvmeControllerStop
 * Callers:
 *     NvmeAdapterStop
 * Callees:
 *     NvmeControllerAdminQueuesFreeResources
 *     NvmeControllerDeleteAsyncEventContext
 *     NvmeControllerIoQueuesDeletion
 *     NvmeControllerIoQueuesFreeResources
 *     NvmeFreeHostMemoryBuffer
 */

__int64 __fastcall NvmeControllerStop(_SLIST_HEADER *SystemArgument2)
{
  __int64 v2; // rdx
  unsigned int v3; // edi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8

  v3 = NvmeControllerIoQueuesDeletion(SystemArgument2);
  if ( SystemArgument2[75].Alignment )
  {
    NvmeFreeHostMemoryBuffer(SystemArgument2);
  }
  NvmeControllerIoQueuesFreeResources((__int64)SystemArgument2, v2, v4);
  NvmeControllerAdminQueuesFreeResources((__int64)SystemArgument2, v5, v6);
  NvmeControllerDeleteAsyncEventContext((__int64)SystemArgument2);
  return v3;
}
