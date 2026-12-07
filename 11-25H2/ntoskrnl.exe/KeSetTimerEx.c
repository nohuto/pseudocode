/*
 * XREFs of KeSetTimerEx
 * Callers:
 *     <none>
 * Callees:
 *     KiSetTimerEx
 */

BOOLEAN __stdcall KeSetTimerEx(PKTIMER Timer, LARGE_INTEGER DueTime, LONG Period, PKDPC Dpc)
{
  return KiSetTimerEx((__int64)Timer, DueTime.QuadPart, Period, 0, (__int64)Dpc);
}
