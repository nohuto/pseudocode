/*
 * XREFs of Fl48Cleanup
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState
 */

void Fl48Cleanup()
{
  qword_140228300 = 0LL;
  FlpCleanupProviderState((__int64)&Fl48pProviderState);
}
