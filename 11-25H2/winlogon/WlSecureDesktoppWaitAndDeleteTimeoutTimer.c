/*
 * XREFs of WlSecureDesktoppWaitAndDeleteTimeoutTimer @ 0x140044DC8
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x140060A64 (WlSecureDesktopiShutdown.c)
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
