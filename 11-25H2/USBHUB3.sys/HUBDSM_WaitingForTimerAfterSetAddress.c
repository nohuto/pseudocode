/*
 * XREFs of HUBDSM_WaitingForTimerAfterSetAddress
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBDSM_WaitingForTimerAfterSetAddress(__int64 a1)
{
  ExSetTimer(*(PEX_TIMER *)(*(_QWORD *)(a1 + 960) + 1552LL), -100000LL, 0LL, 0LL);
  return 1000LL;
}
