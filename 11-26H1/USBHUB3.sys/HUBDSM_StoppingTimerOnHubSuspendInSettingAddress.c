/*
 * XREFs of HUBDSM_StoppingTimerOnHubSuspendInSettingAddress
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_StopTimer
 */

__int64 __fastcall HUBDSM_StoppingTimerOnHubSuspendInSettingAddress(__int64 a1)
{
  return HUBMISC_StopTimer(*(_QWORD *)(a1 + 960));
}
