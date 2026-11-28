/*
 * XREFs of Fl48Cleanup @ 0x1401A3340
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x140199B2C (FlpCleanupProviderState.c)
 */

void Fl48Cleanup()
{
  qword_140228300 = 0LL;
  FlpCleanupProviderState((__int64)&Fl48pProviderState);
}
