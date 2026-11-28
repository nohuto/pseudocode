/*
 * XREFs of PciMemoryArbiter_AllocateEntry @ 0x140070240
 * Callers:
 *     <none>
 * Callees:
 *     PciArbiterTraceDumpAllocationState @ 0x140070E00 (PciArbiterTraceDumpAllocationState.c)
 *     PciArbiterTrace @ 0x140070ED8 (PciArbiterTrace.c)
 *     ArbAllocateEntry @ 0x1400712E0 (ArbAllocateEntry.c)
 */

__int64 __fastcall PciMemoryArbiter_AllocateEntry(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi

  v4 = MEMORY[0xFFFFF78000000008];
  PciArbiterTrace(
    a1,
    4LL,
    "PciMemoryArbiter_AllocateEntry",
    "Begin allocate entry at time (interrupt time): %llx, state to allocate:",
    MEMORY[0xFFFFF78000000008]);
  PciArbiterTraceDumpAllocationState(a1, "PciMemoryArbiter_AllocateEntry", a2);
  LODWORD(a2) = ArbAllocateEntry(a1, a2);
  PciArbiterTrace(
    a1,
    4LL,
    "PciMemoryArbiter_AllocateEntry",
    "End allocate entry at time (interrupt time): %llx (time=%llx), status: 0x%x",
    MEMORY[0xFFFFF78000000008],
    MEMORY[0xFFFFF78000000008] - v4 + 1,
    a2);
  return (unsigned int)a2;
}
