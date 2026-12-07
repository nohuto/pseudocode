/*
 * XREFs of RegisterHvPerfStatesCounters
 * Callers:
 *     <none>
 * Callees:
 *     InitPerfStatesInternal
 */

__int64 __fastcall RegisterHvPerfStatesCounters(__int64 a1)
{
  return InitPerfStatesInternal(a1, (int (__fastcall *)(_QWORD *))RegisterHvFeedbackCountersCallback);
}
