/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x14003C20C
 * Callers:
 *     WluiiShutdownImpl @ 0x1400192A4 (WluiiShutdownImpl.c)
 * Callees:
 *     <none>
 */

void WluiiDestroySharedEvents(void)
{
  if ( _wnfSubscription )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    _wnfSubscription = 0LL;
  }
  if ( ServerReadyEvent )
  {
    CloseHandle(ServerReadyEvent);
    ServerReadyEvent = 0LL;
  }
}
