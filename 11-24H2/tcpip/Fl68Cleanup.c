/*
 * XREFs of Fl68Cleanup @ 0x1401A32B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x140199CDC (FlpCleanupProviderState.c)
 */

void Fl68Cleanup()
{
  qword_140227FE0 = 0LL;
  FlpCleanupProviderState((__int64)&Fl68pProviderState);
}
