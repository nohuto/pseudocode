/*
 * XREFs of PciIoArbiter_CommitAllocation @ 0x14004F2E0
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList_0 @ 0x140021733 (RtlFreeRangeList_0.c)
 *     PciArbiterTraceDumpRangeList @ 0x1400708E4 (PciArbiterTraceDumpRangeList.c)
 *     PciArbiterTrace @ 0x140070ED8 (PciArbiterTrace.c)
 */

__int64 __fastcall PciIoArbiter_CommitAllocation(__int64 a1)
{
  __int64 v2; // rax

  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
  v2 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v2;
  PciArbiterTrace(a1, 4LL, "PciIoArbiter_CommitAllocation", "Commit allocation: 0x%x, dump allocation:", 0);
  PciArbiterTraceDumpRangeList(a1, "PciIoArbiter_CommitAllocation", *(_QWORD *)(a1 + 40));
  return 0LL;
}
