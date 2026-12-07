/*
 * XREFs of AMLIGetNSObjectNameSegment
 * Callers:
 *     AcpiArblibAllocateArbiterInstance
 *     ACPIGetPnpLocationString
 *     PnpiUpdateForceActiveBothInterrupts
 * Callees:
 *     <none>
 */

__int64 __fastcall AMLIGetNSObjectNameSegment(__int64 a1)
{
  return *(unsigned int *)(*(_QWORD *)a1 + 40LL);
}
