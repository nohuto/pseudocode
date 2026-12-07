/*
 * XREFs of EQoSStopPacerClient
 * Callers:
 *     EQoSStartModules
 *     EQoSStopModules
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(qword_14022FF28);
  result = NmrWaitForClientDeregisterComplete(qword_14022FF28);
  qword_14022FF28 = 0LL;
  return result;
}
