/*
 * XREFs of EQoSStopPacerClient @ 0x140257BEC
 * Callers:
 *     EQoSStopModules @ 0x14025741C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x140289B30 (EQoSStartModules.c)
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
