/*
 * XREFs of WlSecureDesktoppWaitAndDeleteTimeoutTimer
 * Callers:
 *     WlSecureDesktopiShutdown
 * Callees:
 *     <none>
 */

void WlSecureDesktoppWaitAndDeleteTimeoutTimer()
{
  TpSetTimer(Timer, 0LL, 0, 0);
  TpWaitForTimer(Timer, 1u);
  TpReleaseTimer(Timer);
  Timer = 0LL;
}
