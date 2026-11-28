/*
 * XREFs of PciMemoryArbiter_CommitAllocation @ 0x140070660
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList_0 @ 0x140021733 (RtlFreeRangeList_0.c)
 *     ArbFreeOrderingList @ 0x1400707A8 (ArbFreeOrderingList.c)
 *     PciArbiterTraceDumpRangeList @ 0x1400708E4 (PciArbiterTraceDumpRangeList.c)
 *     PciArbiterTrace @ 0x140070ED8 (PciArbiterTrace.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1400718FC (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x140071B14 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 */

__int64 __fastcall PciMemoryArbiter_CommitAllocation(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 v4; // rax
  unsigned int v5; // edi
  int v6; // eax
  int v8; // eax

  v2 = *(_QWORD *)(a1 + 312);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  ArbFreeOrderingList(v2 + 80);
  ArbFreeOrderingList(v2 + 96);
  *(_OWORD *)(v2 + 72) = 0LL;
  *(_OWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_BYTE *)(v2 + 24) = 0;
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
  v4 = *(_QWORD *)(a1 + 48);
  v5 = 0;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v4;
  PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_CommitAllocation", "Commit allocation: 0x%x, dump allocation:", 0);
  PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_CommitAllocation", *(_QWORD *)(a1 + 40));
  v6 = *(_DWORD *)(v3 + 1216);
  if ( (v6 & 1) != 0 && (v6 & 2) == 0 && !*(_BYTE *)(v2 + 26) && *(_DWORD *)v2 != 2 )
  {
    PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_CommitAllocation", "FreeAvailableRangesUpstream in the FPB hierarchy.");
    v8 = PciFpbArbMem_FreeAvailableRangesUpstream(a1, v3 + 1024);
    v5 = v8;
    if ( v8 >= 0 )
    {
      PciArbiterTrace(
        a1,
        4LL,
        "PciMemoryArbiter_CommitAllocation",
        "Dump FPB decoding after FreeAvailableRangesUpstream:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciMemoryArbiter_CommitAllocation", v3 + 1024);
    }
    else
    {
      PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_CommitAllocation", "FreeAvailableRangesUpstream failed: 0x%x.", v8);
    }
  }
  return v5;
}
