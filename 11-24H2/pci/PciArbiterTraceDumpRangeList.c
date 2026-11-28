/*
 * XREFs of PciArbiterTraceDumpRangeList @ 0x140070944
 * Callers:
 *     PciIoArbiter_CommitAllocation @ 0x14004F2E0 (PciIoArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_RetestAllocation @ 0x140051740 (PciMemoryArbiter_RetestAllocation.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x14005CD88 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     PciProgramMemoryArbiter @ 0x14006E7F4 (PciProgramMemoryArbiter.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1400706C0 (PciMemoryArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x140070850 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x14007195C (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 *     PciIoArbiter_TestAllocation @ 0x140071CC0 (PciIoArbiter_TestAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x140086780 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     PciArbiterTrace @ 0x140070F38 (PciArbiterTrace.c)
 */

NTSTATUS __fastcall PciArbiterTraceDumpRangeList(__int64 a1, __int64 a2, struct _RTL_RANGE_LIST *a3)
{
  NTSTATUS result; // eax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+50h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+98h] [rbp+20h] BYREF

  Range = 0LL;
  result = (int)a3;
  memset(&Iterator, 0, sizeof(Iterator));
  if ( PciEnableArbiterTracing == 1 )
  {
    result = RtlGetFirstRange(a3, &Iterator, &Range);
    while ( Range )
    {
      PciArbiterTrace(
        a1,
        4LL,
        a2,
        "    0x%I64x - 0x%I64x  (Attr: 0x%x) (Flags: 0x%x) (Owner: 0x%p)",
        Range->Start,
        Range->End,
        Range->Attributes,
        Range->Flags,
        Range->Owner);
      result = RtlGetNextRange(&Iterator, &Range, 1u);
    }
  }
  return result;
}
