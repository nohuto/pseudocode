/*
 * XREFs of KeIsCoreIsolationMitigationPolicyEnforceable
 * Callers:
 *     NtSetInformationProcess
 *     PspAllocateProcess
 * Callees:
 *     <none>
 */

bool KeIsCoreIsolationMitigationPolicyEnforceable()
{
  return KiCoreIsolationEnforceable != 0;
}
