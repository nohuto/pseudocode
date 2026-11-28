/*
 * XREFs of PciIoArbiter_TestAllocation @ 0x140071C60
 * Callers:
 *     <none>
 * Callees:
 *     ArbTestAllocation @ 0x14006E200 (ArbTestAllocation.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x14006F1D0 (PciArbiterTraceDumpAllocationParameters.c)
 *     PciArbiterTraceDumpRangeList @ 0x1400708E4 (PciArbiterTraceDumpRangeList.c)
 *     PciArbiterTrace @ 0x140070ED8 (PciArbiterTrace.c)
 *     PciGetArbiterTracingPolicyFromRegistry @ 0x14007339C (PciGetArbiterTracingPolicyFromRegistry.c)
 */

__int64 __fastcall PciIoArbiter_TestAllocation(__int64 a1, __int64 a2)
{
  int v4; // ebx

  PciGetArbiterTracingPolicyFromRegistry(0LL);
  PciArbiterTrace(a1, 4uLL, "PciIoArbiter_TestAllocation", "Begin TestAllocation, Dump allocation parameters:");
  PciArbiterTraceDumpAllocationParameters(
    a1,
    (__int64)"PciIoArbiter_TestAllocation",
    *(__int64 ***)a2,
    *(_DWORD *)(a2 + 8),
    *(struct _CM_PARTIAL_RESOURCE_DESCRIPTOR **)(a2 + 16));
  v4 = ArbTestAllocation(a1, (__int64 ***)a2);
  if ( v4 >= 0 )
  {
    PciArbiterTrace(a1, 4uLL, "PciIoArbiter_TestAllocation", "Test allocation succeeded, dump allocation:");
    PciArbiterTraceDumpRangeList(a1, (__int64)"PciIoArbiter_TestAllocation", *(struct _RTL_RANGE_LIST **)(a1 + 48));
  }
  else
  {
    PciArbiterTrace(a1, 4uLL, "PciIoArbiter_TestAllocation", "A rebalance will occur as the test allocation fails.");
  }
  return (unsigned int)v4;
}
