/*
 * XREFs of EQoSPrepareForShutdown @ 0x1402578A8
 * Callers:
 *     EQoSStopModules @ 0x14025741C (EQoSStopModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSPrepareForShutdown()
{
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  EQoSpNotificationWorkItemShutdownEvent = &Event;
  if ( _InterlockedDecrement(&EQoSpNotificationWorkItemReference) == 1 )
    KeSetEvent(&Event, 0, 0);
  return KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
}
