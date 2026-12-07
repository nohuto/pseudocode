/*
 * XREFs of PciArbiterTraceDumpAllocationState
 * Callers:
 *     PciMemoryArbiter_AllocateEntry
 *     PciMemoryArbiter_FindSuitableRange
 *     PciMemoryArbiter_GetNextAllocationRange
 *     PciMemoryArbiter_OverrideConflict
 * Callees:
 *     PciArbiterTrace
 *     PcipArbiterTraceDumpIoResDesc
 */

char __fastcall PciArbiterTraceDumpAllocationState(__int64 a1, const char *a2, __int64 a3)
{
  char result; // al
  unsigned int i; // edi
  unsigned __int64 v8; // r8

  if ( PciEnableArbiterTracing == 1 )
  {
    PciArbiterTrace(a1, 4uLL, a2, "  Dump allocation state:");
    PciArbiterTrace(
      a1,
      4uLL,
      a2,
      "    0x%llx - 0x%llx (0x%llx - 0x%llx)",
      *(_QWORD *)a3,
      *(_QWORD *)(a3 + 8),
      *(_QWORD *)(a3 + 16),
      *(_QWORD *)(a3 + 24));
    result = PciArbiterTrace(a1, 4uLL, a2, "  Alternatives:");
    for ( i = 0; i < *(_DWORD *)(a3 + 48); ++i )
    {
      v8 = *(_QWORD *)(a3 + 56) + ((unsigned __int64)i << 6);
      result = PcipArbiterTraceDumpIoResDesc(a1, a2, *(_IO_RESOURCE_DESCRIPTOR **)(v8 + 40), v8 == *(_QWORD *)(a3 + 40));
    }
  }
  return result;
}
