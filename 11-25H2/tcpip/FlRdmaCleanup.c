/*
 * XREFs of FlRdmaCleanup @ 0x1401A4230
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x140199B2C (FlpCleanupProviderState.c)
 */

void FlRdmaCleanup()
{
  FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
