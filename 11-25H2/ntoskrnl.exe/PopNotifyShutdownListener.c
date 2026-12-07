/*
 * XREFs of PopNotifyShutdownListener
 * Callers:
 *     PopSaveHiberContext
 *     PopShutdownSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 PopNotifyShutdownListener()
{
  PVOID *i; // rbx
  __int64 result; // rax

  for ( i = (PVOID *)PopShutdownNotificationCallbackList; i != &PopShutdownNotificationCallbackList; i = (PVOID *)*i )
  {
    result = guard_dispatch_icall_no_overrides((__int64)i[4]);
  }
  return result;
}
