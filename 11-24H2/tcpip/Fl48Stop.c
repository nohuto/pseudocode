/*
 * XREFs of Fl48Stop @ 0x1401A3550
 * Callers:
 *     <none>
 * Callees:
 *     FlpStopFlsProvider @ 0x1401A2920 (FlpStopFlsProvider.c)
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_140228070);
  NmrDeregisterProvider(NmrProviderHandle);
  return FlpStopFlsProvider((__int64)&unk_1402282B8);
}
