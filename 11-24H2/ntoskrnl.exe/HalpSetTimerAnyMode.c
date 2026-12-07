/*
 * XREFs of HalpSetTimerAnyMode
 * Callers:
 *     HalpTimerClockPowerChange
 *     HalpVpptUpdatePhysicalTimer
 * Callees:
 *     HalpSetTimer
 *     HalpTimerClearProblem
 */

__int64 __fastcall HalpSetTimerAnyMode(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v7; // rcx
  int v8; // r8d

  if ( (int)HalpSetTimer(a1, 3u, a2, 1, a4) >= 0
    || (int)HalpSetTimer(a1, 2u, a2, 1, a4) >= 0
    || (v8 = HalpSetTimer(a1, 1u, a2, 1, a4), v8 >= 0) )
  {
    HalpTimerClearProblem(a1, 17);
    HalpTimerClearProblem(v7, 18);
  }
  return (unsigned int)v8;
}
