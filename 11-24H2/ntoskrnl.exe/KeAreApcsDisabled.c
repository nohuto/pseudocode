/*
 * XREFs of KeAreApcsDisabled
 * Callers:
 *     sub_14050D740
 * Callees:
 *     <none>
 */

BOOLEAN KeAreApcsDisabled(void)
{
  return KeGetCurrentThread()->WaitBlock[3].SpareLong != 0;
}
