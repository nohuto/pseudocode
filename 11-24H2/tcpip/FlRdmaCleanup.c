/*
 * XREFs of FlRdmaCleanup @ 0x1401A43E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x140199CDC (FlpCleanupProviderState.c)
 */

void FlRdmaCleanup()
{
  FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
