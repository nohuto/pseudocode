/*
 * XREFs of WlNotificationClientDestroy
 * Callers:
 *     WinMain
 * Callees:
 *     <none>
 */

NTSTATUS WlNotificationClientDestroy()
{
  NTSTATUS result; // eax

  result = RtlDeleteCriticalSection(&g_HungNotificationListLock);
  if ( hEventLog )
  {
    result = DeregisterEventSource((HANDLE)hEventLog);
    hEventLog = 0LL;
  }
  return result;
}
