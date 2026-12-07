/*
 * XREFs of LdrCallEnclave
 * Callers:
 *     <none>
 * Callees:
 *     LdrpIssueEnclaveCall
 */

// attributes: thunk
NTSTATUS LdrCallEnclave(PENCLAVE_ROUTINE Routine, ULONG Flags, PVOID *RoutineParamReturn)
{
  return LdrpIssueEnclaveCall(Routine, Flags, RoutineParamReturn);
}
