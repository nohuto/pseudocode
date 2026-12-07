/*
 * XREFs of HUBMISC_StopTimer
 * Callers:
 *     HUBDSM_StoppingTimerAndRequestingCycleOnStopSuspend
 *     HUBDSM_StoppingTimerOnHubSuspendInSettingAddress
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBMISC_StopTimer(__int64 a1)
{
  BOOLEAN v1; // al
  unsigned int v2; // ecx

  v1 = ExCancelTimer(*(PEX_TIMER *)(a1 + 1552), 0LL);
  v2 = 4077;
  if ( v1 != 1 )
  {
    return 4065;
  }
  return v2;
}
