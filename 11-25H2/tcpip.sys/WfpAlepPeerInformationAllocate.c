/*
 * XREFs of WfpAlepPeerInformationAllocate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall WfpAlepPeerInformationAllocate(POOL_FLAGS a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePool2(a1, a2, a3);
}
