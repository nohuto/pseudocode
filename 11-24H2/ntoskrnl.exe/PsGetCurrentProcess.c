/*
 * XREFs of PsGetCurrentProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     <none>
 */

_KPROCESS *PsGetCurrentProcess()
{
  return KeGetCurrentThread()->ApcState.Process;
}
