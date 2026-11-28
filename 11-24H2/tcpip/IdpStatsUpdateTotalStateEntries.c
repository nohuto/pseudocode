/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1402825C8
 * Callers:
 *     IdpCreateStateEntry @ 0x14018FD78 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}
