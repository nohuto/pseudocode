/*
 * XREFs of HUBMISC_StartResumeRecoveryTimer
 * Callers:
 *     HUBPSM20_StartingResumeRecoveryTimer
 *     HUBPSM20_WaitingForResumeRecoveryTimerOnResumeInSuspended
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall HUBMISC_StartResumeRecoveryTimer(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 1328);
  if ( v1 && (*(_DWORD *)(v1 + 2472) & 0x80u) != 0 )
  {
    v2 = *(unsigned __int8 *)(*(_QWORD *)(v1 + 2512) + 4LL);
  }
  else
  {
    v2 = 10LL;
  }
  return ExSetTimer(*(PEX_TIMER *)(a1 + 1312), -10000 * v2, 0LL, 0LL);
}
