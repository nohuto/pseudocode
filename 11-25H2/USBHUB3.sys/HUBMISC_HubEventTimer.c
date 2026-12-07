/*
 * XREFs of HUBMISC_HubEventTimer
 * Callers:
 *     <none>
 * Callees:
 *     HUBSM_AddEvent
 */

void __fastcall HUBMISC_HubEventTimer(PEX_TIMER Timer, PVOID Context)
{
  HUBSM_AddEvent((__int64)Context + 1280, 1002);
}
