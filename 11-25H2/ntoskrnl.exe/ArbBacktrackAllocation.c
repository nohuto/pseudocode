/*
 * XREFs of ArbBacktrackAllocation
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteRange
 */

__int64 __fastcall ArbBacktrackAllocation(__int64 a1, unsigned __int64 *a2)
{
  return RtlDeleteRange(*(__int64 ***)(a1 + 48), *a2, a2[1], *(_QWORD *)(a2[4] + 32));
}
