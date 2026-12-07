/*
 * XREFs of RtlWow64SuspendProcess
 * Callers:
 *     <none>
 * Callees:
 *     RtlpWow64SuspendProcess
 */

__int64 __fastcall RtlWow64SuspendProcess(void *a1)
{
  return RtlpWow64SuspendProcess(a1, 0LL, 0);
}
