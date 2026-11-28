/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x14025F450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
