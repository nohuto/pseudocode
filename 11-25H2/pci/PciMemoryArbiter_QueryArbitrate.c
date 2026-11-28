/*
 * XREFs of PciMemoryArbiter_QueryArbitrate @ 0x140070060
 * Callers:
 *     <none>
 * Callees:
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1400700C0 (PciArbitrateRequirementInsideBridgeWindow.c)
 *     PciArbiterTrace @ 0x140070ED8 (PciArbiterTrace.c)
 */

__int64 __fastcall PciMemoryArbiter_QueryArbitrate(__int64 a1, __int64 a2)
{
  if ( (unsigned __int8)PciArbitrateRequirementInsideBridgeWindow(
                          *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL),
                          *(_QWORD *)(**(_QWORD **)a2 + 32LL),
                          *(_QWORD *)(**(_QWORD **)a2 + 24LL),
                          *(unsigned int *)(**(_QWORD **)a2 + 16LL)) )
    return 0LL;
  PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_QueryArbitrate", "Not arbitrating request.");
  return 3221225473LL;
}
