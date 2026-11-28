/*
 * XREFs of WfpAlepProcessInformationCleanup @ 0x14008A270
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepFreeProcessInformation @ 0x140089FCC (WfpAlepFreeProcessInformation.c)
 */

void __fastcall WfpAlepProcessInformationCleanup(PVOID *a1)
{
  WfpAlepFreeProcessInformation(a1);
}
