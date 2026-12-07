/*
 * XREFs of RegisterHvLegacyPccCounters
 * Callers:
 *     <none>
 * Callees:
 *     InitLegacyPccInternal
 */

__int64 __fastcall RegisterHvLegacyPccCounters(_QWORD *a1)
{
  return InitLegacyPccInternal(a1, RegisterHvFeedbackCountersCallback);
}
