/*
 * XREFs of KeSuspendClockTimer
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     KiSuspendClockTimer
 */

__int64 __fastcall KeSuspendClockTimer(__int64 a1)
{
  return KiSuspendClockTimer(a1);
}
