/*
 * XREFs of NtAlertThreadByThreadId
 * Callers:
 *     <none>
 * Callees:
 *     NtAlertThreadByThreadIdEx
 */

NTSTATUS NtAlertThreadByThreadId(HANDLE ThreadId)
{
  return NtAlertThreadByThreadIdEx(ThreadId, 0LL);
}
