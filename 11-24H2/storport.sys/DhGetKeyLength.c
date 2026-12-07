/*
 * XREFs of DhGetKeyLength
 * Callers:
 *     BuildNvmeAuthReplyMessage
 *     NvmeFabricControllerQueueComputeCtrlAugmentedChallenge
 *     NvmeFabricControllerQueueComputeHostAugmentedChallenge
 *     NvmeFabricControllerQueueComputeSharedDHValue
 *     NvmeFabricControllerQueueGenerateHostDHKey
 *     NvmeFabricControllerQueueReceiveAuthChallenge
 * Callees:
 *     <none>
 */

__int64 __fastcall DhGetKeyLength(int a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    return 256LL;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return 384LL;
  }
  if ( v2 == 1 )
  {
    return 512LL;
  }
  return 0LL;
}
