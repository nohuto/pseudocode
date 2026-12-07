/*
 * XREFs of ExpLeapSecondDataRegistryNotifyHandler
 * Callers:
 *     <none>
 * Callees:
 *     ExpReadLeapSecondData
 */

void ExpLeapSecondDataRegistryNotifyHandler()
{
  ExpReadLeapSecondData((bool *)ExLeapSecondData, 1);
}
