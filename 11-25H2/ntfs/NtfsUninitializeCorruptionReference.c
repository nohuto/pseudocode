/*
 * XREFs of NtfsUninitializeCorruptionReference @ 0x1400B911C
 * Callers:
 *     NtfsInitiateRepair @ 0x14003C540 (NtfsInitiateRepair.c)
 *     NtfsFreeRepairItem @ 0x140042D58 (NtfsFreeRepairItem.c)
 *     NtfsBuildCorruptionSimple @ 0x1400B8500 (NtfsBuildCorruptionSimple.c)
 *     NtfsDecideCorruption @ 0x1400B8D10 (NtfsDecideCorruption.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1400C99B4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1400C9BC8 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1400C9DC4 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsCorruptionWorker @ 0x1400CB380 (NtfsCorruptionWorker.c)
 *     NtfsFreeCorruptionLruElement @ 0x1400CB670 (NtfsFreeCorruptionLruElement.c)
 *     NtfsPostCorruptionWorkItem @ 0x1400CC598 (NtfsPostCorruptionWorkItem.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1401451E8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessAttachedCorruptions @ 0x14019F508 (NtfsProcessAttachedCorruptions.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14028B15C (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14028B35C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14028D8C4 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x14028DE90 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsVerifyCorruption @ 0x14029CEE4 (NtfsVerifyCorruption.c)
 *     NtfsAttachCorruption_Connect @ 0x1402A5988 (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUninitializeCorruptionReference(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 8);
  if ( (v1 & 1) != 0 )
  {
    if ( (v1 & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_OWORD *)a1 = 0LL;
  }
}
