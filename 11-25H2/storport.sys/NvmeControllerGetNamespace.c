/*
 * XREFs of NvmeControllerGetNamespace
 * Callers:
 *     NvmeAdapterCompleteControllerQueueRequest
 *     NvmeAdapterFabricControllerUpdateNamespace
 *     NvmeAdapterPassThrough
 *     NvmeAdapterStartFabricControllerNamespaces
 *     NvmeCompleteSubmissionQueueRequests
 *     NvmeCompletionDpcRoutine
 *     NvmeControllerIdentifyChangedNamespaces
 *     NvmeControllerRequeueSQPendingRequests
 *     NvmeGetNamespaceDescriptorListIdentify
 *     NvmeGetNamespaceIoCommandSetIdentify
 * Callees:
 *     StorFindDictionary
 */

__int64 __fastcall NvmeControllerGetNamespace(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  v4 = 0LL;
  if ( !a2 )
  {
    return 0LL;
  }
  if ( (int)StorFindDictionary(a1 + 664, a2, &v4) >= 0 )
  {
    return v4 - 40;
  }
  return v2;
}
