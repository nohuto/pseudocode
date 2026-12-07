/*
 * XREFs of SSHSupportEtwEventEnabled
 * Callers:
 *     SshpFlushBlockerDataCache
 *     SshpTracingRundownCollectionState
 *     SshpTracingWriteCollectionStateChange
 * Callees:
 *     EtwEventEnabled
 */

BOOLEAN __fastcall SSHSupportEtwEventEnabled(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  return EtwEventEnabled(SshpTraceHandle, a2);
}
