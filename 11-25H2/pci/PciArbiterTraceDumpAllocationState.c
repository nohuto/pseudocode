/*
 * XREFs of PciArbiterTraceDumpAllocationState @ 0x140070E00
 * Callers:
 *     PciMemoryArbiter_AllocateEntry @ 0x140070240 (PciMemoryArbiter_AllocateEntry.c)
 *     PciMemoryArbiter_GetNextAllocationRange @ 0x140070300 (PciMemoryArbiter_GetNextAllocationRange.c)
 *     PciMemoryArbiter_FindSuitableRange @ 0x1400709C0 (PciMemoryArbiter_FindSuitableRange.c)
 *     PciMemoryArbiter_OverrideConflict @ 0x140070BF0 (PciMemoryArbiter_OverrideConflict.c)
 * Callees:
 *     PcipArbiterTraceDumpIoResDesc @ 0x140051484 (PcipArbiterTraceDumpIoResDesc.c)
 *     PciArbiterTrace @ 0x140070ED8 (PciArbiterTrace.c)
 */

__int64 __fastcall PciArbiterTraceDumpAllocationState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int i; // edi
  unsigned __int64 v8; // r8

  if ( PciEnableArbiterTracing == 1 )
  {
    PciArbiterTrace(a1, 4LL, a2, "  Dump allocation state:");
    PciArbiterTrace(
      a1,
      4LL,
      a2,
      "    0x%llx - 0x%llx (0x%llx - 0x%llx)",
      *(_QWORD *)a3,
      *(_QWORD *)(a3 + 8),
      *(_QWORD *)(a3 + 16),
      *(_QWORD *)(a3 + 24));
    result = PciArbiterTrace(a1, 4LL, a2, "  Alternatives:");
    for ( i = 0; i < *(_DWORD *)(a3 + 48); ++i )
    {
      v8 = *(_QWORD *)(a3 + 56) + ((unsigned __int64)i << 6);
      result = PcipArbiterTraceDumpIoResDesc(
                 a1,
                 a2,
                 *(struct _IO_RESOURCE_DESCRIPTOR **)(v8 + 40),
                 v8 == *(_QWORD *)(a3 + 40));
    }
  }
  return result;
}
