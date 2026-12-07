/*
 * XREFs of Fl6tStop
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1402286B0);
  return NmrDeregisterProvider(qword_1402288B0);
}
