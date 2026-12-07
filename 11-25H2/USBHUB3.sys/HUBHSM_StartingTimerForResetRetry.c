/*
 * XREFs of HUBHSM_StartingTimerForResetRetry
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBHSM_StartingTimerForResetRetry(__int64 a1)
{
  ExSetTimer(*(PEX_TIMER *)(*(_QWORD *)(a1 + 960) + 2320LL), -5000000LL, 0LL, 0LL);
  return 2053LL;
}
