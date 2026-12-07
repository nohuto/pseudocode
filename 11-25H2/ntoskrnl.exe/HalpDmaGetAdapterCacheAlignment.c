/*
 * XREFs of HalpDmaGetAdapterCacheAlignment
 * Callers:
 *     HalFlushAdapterBuffersEx
 *     HalGetDmaTransferInfoInternal
 *     HalpAllocateAdapterCallbackV2
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaFlushContiguousTransferV2
 *     HalpDmaFlushScatterTransferV3
 *     HalpDmaMapContiguousTransferV2
 *     HalpDmaMapScatterTransferV3
 *     HalpDmaNextContiguousPieceV3
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     HalpFlushMapBuffers
 *     HalPutScatterGatherListV2
 *     IoFlushAdapterBuffersV2
 *     IoMapTransferInternal
 *     IopMapTransfer
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpDmaGetAdapterCacheAlignment(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 156) == 2 )
  {
    return 1LL;
  }
  result = (unsigned int)HalpCoreDmaAlignment;
  if ( *(_BYTE *)(a1 + 445) )
  {
    return 1LL;
  }
  return result;
}
