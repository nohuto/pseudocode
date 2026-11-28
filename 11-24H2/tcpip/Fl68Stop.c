/*
 * XREFs of Fl68Stop @ 0x1401A3430
 * Callers:
 *     <none>
 * Callees:
 *     FlpStopFlsProvider @ 0x1401A2920 (FlpStopFlsProvider.c)
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_140227D50);
  NmrDeregisterProvider(qword_140227F50);
  return FlpStopFlsProvider((__int64)byte_140227F98);
}
