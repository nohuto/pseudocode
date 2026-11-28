/*
 * XREFs of Fl48Stop @ 0x1401A33A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpStopFlsProvider @ 0x1401A2770 (FlpStopFlsProvider.c)
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_140228070);
  NmrDeregisterProvider(NmrProviderHandle);
  return FlpStopFlsProvider((__int64)&unk_1402282B8);
}
