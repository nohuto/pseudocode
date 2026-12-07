/*
 * XREFs of KeAlertThreadByThreadId
 * Callers:
 *     RtlRunOnceComplete
 *     VslCallEnclave
 * Callees:
 *     KeAlertThreadByThreadIdEx
 */

char __fastcall KeAlertThreadByThreadId(__int64 a1)
{
  return KeAlertThreadByThreadIdEx(a1, 0LL);
}
