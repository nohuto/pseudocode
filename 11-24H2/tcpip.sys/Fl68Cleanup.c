/*
 * XREFs of Fl68Cleanup
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState
 */

void Fl68Cleanup()
{
  qword_140227FE0 = 0LL;
  FlpCleanupProviderState((__int64)&Fl68pProviderState);
}
