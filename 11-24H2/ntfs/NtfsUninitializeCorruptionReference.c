/*
 * XREFs of NtfsUninitializeCorruptionReference @ 0x1400B911C
 * Callers:
 *     NtfsInitiateRepair @ 0x14003C540 (NtfsInitiateRepair.c)
 *     NtfsFreeRepairItem @ 0x140042DAC (NtfsFreeRepairItem.c)
 *     NtfsBuildCorruptionSimple @ 0x1400B8500 (NtfsBuildCorruptionSimple.c)
 *     NtfsDecideCorruption @ 0x1400B8D10 (NtfsDecideCorruption.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1400C99B4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1400C9BC8 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1400C9DC4 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsCorruptionWorker @ 0x1400CB380 (NtfsCorruptionWorker.c)
 *     NtfsFreeCorruptionLruElement @ 0x1400CB670 (NtfsFreeCorruptionLruElement.c)
 *     NtfsPostCorruptionWorkItem @ 0x1400CC598 (NtfsPostCorruptionWorkItem.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140145268 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessAttachedCorruptions @ 0x14019F5E8 (NtfsProcessAttachedCorruptions.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14028B23C (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14028B43C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14028D9A4 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x14028DF70 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsVerifyCorruption @ 0x14029CF74 (NtfsVerifyCorruption.c)
 *     NtfsAttachCorruption_Connect @ 0x1402A5A18 (NtfsAttachCorruption_Connect.c)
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
