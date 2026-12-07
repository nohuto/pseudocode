/*
 * XREFs of RtlQueryThreadProfiling
 * Callers:
 *     <none>
 * Callees:
 *     ZwQueryInformationThread
 */

NTSTATUS RtlQueryThreadProfiling(HANDLE ThreadHandle, PBOOLEAN Enabled)
{
  return ZwQueryInformationThread(ThreadHandle, ThreadCounterProfiling, Enabled, 1u, 0LL);
}
