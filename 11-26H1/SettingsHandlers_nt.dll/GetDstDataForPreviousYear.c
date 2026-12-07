/*
 * XREFs of GetDstDataForPreviousYear
 * Callers:
 *     FindObservanceInfoAtUtcTime
 *     FindOffsetAtLocalTime
 *     GetNoDstStart
 *     GetPreviousOffset
 *     GetTransitionInfo
 *     ReadObservanceInfo
 * Callees:
 *     GetRTZIForYear
 */

__int64 __fastcall GetDstDataForPreviousYear(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a2 + 64) = *(_WORD *)(a1 + 64);
  *(_WORD *)(a2 + 66) = *(_WORD *)(a1 + 66);
  *(_WORD *)(a2 + 16) = *(_WORD *)(a1 + 16) - 1;
  *(_WORD *)a2 = *(_WORD *)a1 - 1;
  return GetRTZIForYear(*(HKEY *)(a1 + 8), *(_WORD *)(a1 + 16) - 1, (BYTE *)(a2 + 20));
}
