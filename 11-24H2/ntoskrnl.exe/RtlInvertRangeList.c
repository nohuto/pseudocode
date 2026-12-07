/*
 * XREFs of RtlInvertRangeList
 * Callers:
 *     <none>
 * Callees:
 *     RtlInvertRangeListEx
 */

__int64 __fastcall RtlInvertRangeList(__int64 a1, __int64 a2)
{
  return RtlInvertRangeListEx(a1, a2, 0, 0LL, 0LL);
}
