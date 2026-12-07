/*
 * XREFs of RtlWow64SetThreadContext
 * Callers:
 *     <none>
 * Callees:
 *     NtSetInformationThread
 */

NTSTATUS RtlWow64SetThreadContext(HANDLE ThreadHandle, PWOW64_CONTEXT ThreadContext)
{
  return NtSetInformationThread(ThreadHandle, ThreadWow64Context, ThreadContext, 0x2CCu);
}
