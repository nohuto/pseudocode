/*
 * XREFs of WlSecureDesktoppWaitAndDeleteTimeoutTimer @ 0x140044B38
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x1400607E4 (WlSecureDesktopiShutdown.c)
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
