/*
 * XREFs of ExIsSoftBoot
 * Callers:
 *     BapdRecordFirmwareBootStats
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     CmpReorganizeHive
 *     EtwpSavePersistedLoggers
 *     PoClearTransitionMarker
 *     PoInitHiberServices
 * Callees:
 *     <none>
 */

BOOLEAN ExIsSoftBoot(void)
{
  return (qword_140EFF2D8 & 4) != 0;
}
