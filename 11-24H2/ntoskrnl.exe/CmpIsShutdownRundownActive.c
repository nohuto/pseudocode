/*
 * XREFs of CmpIsShutdownRundownActive
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     <none>
 */

char CmpIsShutdownRundownActive()
{
  return CmpShutdownRundown.Count & 1;
}
