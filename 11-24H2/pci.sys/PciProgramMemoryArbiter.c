/*
 * XREFs of PciProgramMemoryArbiter
 * Callers:
 *     PciBus_Start
 *     PciMemoryArbiter_ReinitializeArbiter
 * Callees:
 *     ArbAddInaccessibleAllocationRange
 *     ArbAddMmConfigRangeAsBootReserved
 *     PciArbiterTrace
 *     PciArbiterTraceDumpCmResources
 *     PciArbiterTraceDumpRangeList
 *     PciInitializeMemoryOrderingLists
 *     PciRangeListFromResourceList
 */

__int64 __fastcall PciProgramMemoryArbiter(
        __int64 a1,
        __int64 a2,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *a3,
        unsigned int a4,
        struct _RTL_RANGE_LIST *a5)
{
  __int64 v9; // rcx
  int v10; // esi
  __int64 v12; // rcx
  const char *v13; // r9
  PRTL_RANGE_LIST InvertedRangeList; // [rsp+20h] [rbp-28h]

  PciArbiterTrace(a2, 4uLL, "PciProgramMemoryArbiter", "Programming arbiter with new resources:");
  PciArbiterTraceDumpCmResources(a2, "PciProgramMemoryArbiter", a4, a3);
  v10 = PciRangeListFromResourceList(v9, a2, &a3->Type, a4, a5);
  if ( v10 < 0 )
  {
    PciArbiterTrace(a2, 2uLL, "PciProgramMemoryArbiter", "Could not program arbiter with new resources.");
    return (unsigned int)v10;
  }
  PciArbiterTrace(a2, 4uLL, "PciProgramMemoryArbiter", "Dump memory arbiter range list:");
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
      PciArbiterTrace(v12, 2uLL, "PciProgramMemoryArbiter", v13, InvertedRangeList);
      return (unsigned int)v10;
    }
    PciArbiterTrace(
      a2,
      4uLL,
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
    4uLL,
    "PciProgramMemoryArbiter",
    "Dump memory arbiter range list after reserving boot resource ranges:");
  PciArbiterTraceDumpRangeList(a2, "PciProgramMemoryArbiter", a5);
  return PciInitializeMemoryOrderingLists(a2, a3, a4);
}
