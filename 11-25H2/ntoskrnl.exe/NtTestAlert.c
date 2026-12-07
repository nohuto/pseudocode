/*
 * XREFs of NtTestAlert
 * Callers:
 *     <none>
 * Callees:
 *     KeTestAlertThread
 */

NTSTATUS NtTestAlert(void)
{
  __int64 v0; // rdx

  return KeTestAlertThread(KeGetCurrentThread()->PreviousMode, v0) != 0 ? 0x101 : 0;
}
