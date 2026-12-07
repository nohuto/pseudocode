/*
 * XREFs of RegisterHvCpcCounters
 * Callers:
 *     <none>
 * Callees:
 *     InitCpcStatesInternal
 */

__int64 __fastcall RegisterHvCpcCounters(__int64 a1)
{
  return InitCpcStatesInternal(a1, (__int64 (__fastcall *)(__int64))RegisterHvFeedbackCountersCallback);
}
