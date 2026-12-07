/*
 * XREFs of CmpIsHiveLoadUnloadRundownActive
 * Callers:
 *     CmpFinishSystemHivesLoad
 *     CmpInitHiveFromFile
 *     CmpLoadHiveThread
 *     CmpTryToRundownHive
 *     CmUnloadKey
 * Callees:
 *     <none>
 */

char CmpIsHiveLoadUnloadRundownActive()
{
  return CmpHiveLoadUnloadRundown.Count & 1;
}
