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

  NmrDeregisterClient(qword_140230028);
  result = NmrWaitForClientDeregisterComplete(qword_140230028);
  qword_140230028 = 0LL;
  return result;
}
