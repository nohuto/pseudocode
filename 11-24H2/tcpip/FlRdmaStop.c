/*
 * XREFs of FlRdmaStop @ 0x1401A4F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_140229030);
  return NmrDeregisterProvider(qword_140229230);
}
