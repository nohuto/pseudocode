/*
 * XREFs of Fl6lStop @ 0x1401A41D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6lStop()
{
  FlStartedModules &= ~2uLL;
  return NmrDeregisterProvider(qword_140228D00);
}
