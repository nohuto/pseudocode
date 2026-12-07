/*
 * XREFs of WfpAlepPeerInformationAllocateWithQuota2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall WfpAlepPeerInformationAllocateWithQuota2(__int64 a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePool2((POOL_FLAGS)(a1 | 1), a2, a3);
}
