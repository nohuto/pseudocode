/*
 * XREFs of VidMmIsAllocationCPUVisible
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall VidMmIsAllocationCPUVisible(__int64 a1)
{
  return **(_BYTE **)(a1 + 416) & 1;
}
