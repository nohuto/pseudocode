/*
 * XREFs of FlRdmaCleanup
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState
 */

void FlRdmaCleanup()
{
  FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
