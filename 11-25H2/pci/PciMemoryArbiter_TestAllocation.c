/*
 * XREFs of PciMemoryArbiter_TestAllocation @ 0x1400865B0
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     PciRollbackMemoryOrderingLists @ 0x140051858 (PciRollbackMemoryOrderingLists.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x14005CAA0 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 *     ArbTestAllocation @ 0x14006E200 (ArbTestAllocation.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x14006F1D0 (PciArbiterTraceDumpAllocationParameters.c)
 *     PciArbiterTraceDumpRangeList @ 0x1400708E4 (PciArbiterTraceDumpRangeList.c)
 *     PciArbiterTrace @ 0x140070ED8 (PciArbiterTrace.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x140071B14 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciGetArbiterTracingPolicyFromRegistry @ 0x14007339C (PciGetArbiterTracingPolicyFromRegistry.c)
 */

__int64 __fastcall PciMemoryArbiter_TestAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rbp
  __int64 v6; // rbx
  int v7; // eax
  int v8; // esi
  const char *v9; // rax
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  const char *v16; // r9

  PciGetArbiterTracingPolicyFromRegistry(0LL);
  v4 = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  PciArbiterTrace(
    a1,
    4uLL,
    "PciMemoryArbiter_TestAllocation",
    "Begin TestAllocation (rebalance: %d), Dump allocation parameters:",
    v4 != 0);
  PciArbiterTraceDumpAllocationParameters(
    a1,
    (__int64)"PciMemoryArbiter_TestAllocation",
    *(__int64 ***)a2,
    *(_DWORD *)(a2 + 8),
    *(struct _CM_PARTIAL_RESOURCE_DESCRIPTOR **)(a2 + 16));
  if ( (*(_DWORD *)(v5 + 1216) & 1) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 1032);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v6 + 168), Executive, 0, 0, 0LL);
  }
  v7 = *(_DWORD *)(v5 + 1216);
  v8 = 1;
  if ( (v7 & 1) != 0 && (v7 & 2) == 0 )
    v8 = v4 != 0;
  while ( 1 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 312) + 25LL) = v8 == 0;
    v9 = "use preferred requirements only";
    if ( v8 )
      v9 = "try all alternative requirements";
    PciArbiterTrace(
      a1,
      4uLL,
      "PciMemoryArbiter_TestAllocation",
      "Current allocation phase: %s, current arbiter allocation state:",
      v9);
    PciArbiterTraceDumpRangeList(a1, (__int64)"PciMemoryArbiter_TestAllocation", *(struct _RTL_RANGE_LIST **)(a1 + 40));
    v10 = *(_DWORD *)(v5 + 1216);
    if ( (v10 & 1) != 0 && (v10 & 2) == 0 )
    {
      PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_TestAllocation", "Dump FPB decoding before test allocation:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciMemoryArbiter_TestAllocation", v5 + 1024);
    }
    v11 = ArbTestAllocation(a1, (__int64 ***)a2);
    *(_BYTE *)(*(_QWORD *)(a1 + 312) + 25LL) = 0;
    if ( v11 < 0 )
    {
      PciRollbackMemoryOrderingLists(a1);
      PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_TestAllocation", "Test allocation failed: 0x%x.", v11);
    }
    v12 = *(_DWORD *)(v5 + 1216);
    if ( (v12 & 1) != 0 && (v12 & 2) == 0 )
    {
      PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_TestAllocation", "Dump FPB decoding after test allocation:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciMemoryArbiter_TestAllocation", v5 + 1024);
    }
    if ( v11 >= 0 )
      break;
    v13 = *(_DWORD *)(v5 + 1216);
    if ( (v13 & 1) == 0 || (v13 & 2) != 0 || v4 )
    {
      v16 = "A rebalance will occur as the test allocation fails.";
      if ( v4 )
        v16 = "Rebalance has failed.";
      PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_TestAllocation", v16);
      break;
    }
    PciArbiterTrace(
      a1,
      4uLL,
      "PciMemoryArbiter_TestAllocation",
      "Requirement cannot be satisfied at the parent's arbiter, forward the request upstream in the FPB hierarchy.");
    v11 = PciFpbArbMem_ForwardTestAllocationUpstream(v5 + 1024, v8, (_QWORD *)a2);
    v14 = *(_DWORD *)(v5 + 1216);
    if ( (v14 & 1) != 0 && (v14 & 2) == 0 )
    {
      PciArbiterTrace(
        a1,
        4uLL,
        "PciMemoryArbiter_TestAllocation",
        "Dump FPB decoding after forward test allocation upstream in FPB hierarchy:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciMemoryArbiter_TestAllocation", v5 + 1024);
    }
    if ( v11 >= 0 )
    {
      v15 = ArbTestAllocation(a1, (__int64 ***)a2);
      v11 = v15;
      if ( v15 >= 0 )
        break;
      PciArbiterTrace(
        a1,
        2uLL,
        "PciMemoryArbiter_TestAllocation",
        "!! Test allocation still failed after finding more resources from the FPB hierarchy: 0x%x.",
        v15);
      Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline();
      (*(void (__fastcall **)(__int64))(a1 + 176))(a1);
      goto LABEL_29;
    }
    if ( v8 )
    {
      PciArbiterTrace(
        a1,
        4uLL,
        "PciMemoryArbiter_TestAllocation",
        "A rebalance will occur as the test allocation fails to find more resources from the FPB hierarchy.");
LABEL_29:
      if ( ++v8 >= 2 )
        break;
    }
    else
    {
      PciArbiterTrace(
        a1,
        4uLL,
        "PciMemoryArbiter_TestAllocation",
        "Fails to find more resources from the FPB hierarchy for the preferred resources. Fall back to try on all resources.");
      v8 = 1;
    }
  }
  if ( (*(_DWORD *)(v5 + 1216) & 1) != 0 )
  {
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v5 + 1032) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
  }
  if ( v11 >= 0 )
  {
    PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_TestAllocation", "Test allocation succeeded, dump allocation:");
    PciArbiterTraceDumpRangeList(a1, (__int64)"PciMemoryArbiter_TestAllocation", *(struct _RTL_RANGE_LIST **)(a1 + 48));
  }
  return (unsigned int)v11;
}
