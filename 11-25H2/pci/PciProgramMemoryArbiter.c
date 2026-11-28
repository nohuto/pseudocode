/*
 * XREFs of PciProgramMemoryArbiter @ 0x14006E794
 * Callers:
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1400515F0 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciBus_Start @ 0x140054910 (PciBus_Start.c)
 * Callees:
 *     PciArbiterTraceDumpCmResources @ 0x1400502F0 (PciArbiterTraceDumpCmResources.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x14006A540 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x14006E914 (ArbAddInaccessibleAllocationRange.c)
 *     PciRangeListFromResourceList @ 0x14006EB3C (PciRangeListFromResourceList.c)
 *     PciArbiterTraceDumpRangeList @ 0x1400708E4 (PciArbiterTraceDumpRangeList.c)
 *     PciArbiterTrace @ 0x140070ED8 (PciArbiterTrace.c)
 *     PciInitializeMemoryOrderingLists @ 0x140082200 (PciInitializeMemoryOrderingLists.c)
 */

__int64 __fastcall PciProgramMemoryArbiter(
        __int64 a1,
        __int64 a2,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a3,
        unsigned int a4,
        struct _RTL_RANGE_LIST *a5)
{
  int v9; // ecx
  int v10; // esi
  __int64 v12; // rcx
  const char *v13; // r9
  PRTL_RANGE_LIST InvertedRangeList; // [rsp+20h] [rbp-28h]

  PciArbiterTrace(a2, 4LL, "PciProgramMemoryArbiter", "Programming arbiter with new resources:");
  PciArbiterTraceDumpCmResources(a2, (__int64)"PciProgramMemoryArbiter", a4, a3);
  v10 = PciRangeListFromResourceList(v9, a2, (int)a3, a4, a5);
  if ( v10 < 0 )
  {
    PciArbiterTrace(a2, 2LL, "PciProgramMemoryArbiter", "Could not program arbiter with new resources.");
    return (unsigned int)v10;
  }
  PciArbiterTrace(a2, 4LL, "PciProgramMemoryArbiter", "Dump memory arbiter range list:");
  PciArbiterTraceDumpRangeList(a2, "PciProgramMemoryArbiter", a5);
  if ( !*(_QWORD *)(a1 + 144) )
  {
    v10 = ArbAddInaccessibleAllocationRange(a2, a5);
    v12 = a2;
    if ( v10 < 0 )
    {
      v13 = "ArbAddInaccessibleAllocationRange failed with status %x.";
LABEL_7:
      LODWORD(InvertedRangeList) = v10;
      PciArbiterTrace(v12, 2LL, "PciProgramMemoryArbiter", v13, InvertedRangeList);
      return (unsigned int)v10;
    }
    PciArbiterTrace(
      a2,
      4LL,
      "PciProgramMemoryArbiter",
      "Dump root bus memory arbiter range list after adding inaccessible allocation ranges:");
    PciArbiterTraceDumpRangeList(a2, "PciProgramMemoryArbiter", a5);
  }
  v10 = ArbAddMmConfigRangeAsBootReserved(a2, a5);
  v12 = a2;
  if ( v10 < 0 )
  {
    v13 = "ArbAddMmConfigRangeAsBootReserved failed with status %x.";
    goto LABEL_7;
  }
  PciArbiterTrace(
    a2,
    4LL,
    "PciProgramMemoryArbiter",
    "Dump memory arbiter range list after reserving boot resource ranges:");
  PciArbiterTraceDumpRangeList(a2, "PciProgramMemoryArbiter", a5);
  return PciInitializeMemoryOrderingLists(a2, a3, a4);
}
