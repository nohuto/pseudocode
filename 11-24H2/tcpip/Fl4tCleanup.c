/*
 * XREFs of Fl4tCleanup @ 0x1401A36D0
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x140199CDC (FlpCleanupProviderState.c)
 */

void Fl4tCleanup()
{
  FlpCleanupProviderState((__int64)&Fl4tpProviderState);
}
