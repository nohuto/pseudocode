/*
 * XREFs of Fl4tStop @ 0x1401A37B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl4tStop()
{
  FlStartedModules &= ~0x40uLL;
  return NmrDeregisterProvider(qword_140228390);
}
