/*
 * XREFs of RtlCreateEnvironment
 * Callers:
 *     <none>
 * Callees:
 *     RtlCreateEnvironmentEx
 */

NTSTATUS RtlCreateEnvironment(BOOLEAN CloneCurrentEnvironment, PVOID *Environment)
{
  return RtlCreateEnvironmentEx(0LL, Environment, CloneCurrentEnvironment == 0 ? 4 : 0);
}
