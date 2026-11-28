/*
 * XREFs of WfpAlepPeerInformationAllocate @ 0x140161DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepPeerInformationAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  return ExAllocatePool2(a1, a2, a3);
}
