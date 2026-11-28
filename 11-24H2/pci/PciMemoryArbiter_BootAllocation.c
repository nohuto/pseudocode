/*
 * XREFs of PciMemoryArbiter_BootAllocation @ 0x14006F1B0
 * Callers:
 *     <none>
 * Callees:
 *     ArbBootAllocation @ 0x14006E580 (ArbBootAllocation.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x14006F230 (PciArbiterTraceDumpAllocationParameters.c)
 *     PciArbiterTrace @ 0x140070F38 (PciArbiterTrace.c)
 */

__int64 __fastcall PciMemoryArbiter_BootAllocation(__int64 a1, _QWORD **a2)
{
  int v4; // eax

  PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_BootAllocation", "Add boot allocation:");
  PciArbiterTraceDumpAllocationParameters(
    a1,
    (unsigned int)"PciMemoryArbiter_BootAllocation",
    (unsigned int)*a2,
    0,
    0LL);
  v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL) + 1216LL);
  if ( (v4 & 1) == 0 || (v4 & 2) != 0 )
    return ArbBootAllocation(a1, a2);
  else
    return 0LL;
}
