/*
 * XREFs of Fl68Stop
 * Callers:
 *     <none>
 * Callees:
 *     FlpStopFlsProvider
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_140227D50);
  NmrDeregisterProvider(qword_140227F50);
  return FlpStopFlsProvider((__int64)byte_140227F98);
}
