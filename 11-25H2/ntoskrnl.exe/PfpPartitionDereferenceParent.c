/*
 * XREFs of PfpPartitionDereferenceParent
 * Callers:
 *     PfCheckDeprioritizeFile
 *     PfGetCompletedTrace
 *     PfpPartitionFindByHandle
 *     PfSetSuperfetchInformation
 *     PfSnEndTrace
 *     PfTAccessTracingCleanup
 *     PfTTraceListAdd
 * Callees:
 *     PsDereferencePartition
 */

void __fastcall PfpPartitionDereferenceParent(__int64 a1)
{
  PsDereferencePartition(a1, 1951426128LL);
}
