/*
 * XREFs of KeResumeClockTimer
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     KiResumeClockTimer
 */

unsigned __int8 __fastcall KeResumeClockTimer(__int64 a1)
{
  return KiResumeClockTimer(a1);
}
