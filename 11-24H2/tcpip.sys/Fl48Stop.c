/*
 * XREFs of Fl48Stop
 * Callers:
 *     <none>
 * Callees:
 *     FlpStopFlsProvider
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_140228070);
  NmrDeregisterProvider(NmrProviderHandle);
  return FlpStopFlsProvider((__int64)byte_1402282B8);
}
