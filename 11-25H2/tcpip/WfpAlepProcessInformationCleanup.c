/*
 * XREFs of WfpAlepProcessInformationCleanup @ 0x14008A630
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepFreeProcessInformation @ 0x14008A38C (WfpAlepFreeProcessInformation.c)
 */

void __fastcall WfpAlepProcessInformationCleanup(PVOID *a1)
{
  WfpAlepFreeProcessInformation(a1);
}
