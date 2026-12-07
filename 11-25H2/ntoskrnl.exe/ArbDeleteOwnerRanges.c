/*
 * XREFs of ArbDeleteOwnerRanges
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteOwnersRanges
 */

__int64 __fastcall ArbDeleteOwnerRanges(__int64 a1, __int64 a2)
{
  return RtlDeleteOwnersRanges(*(__int64 ***)(a1 + 48), a2);
}
