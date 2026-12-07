/*
 * XREFs of KeAreApcsDisabled
 * Callers:
 *     sub_14050B700
 * Callees:
 *     <none>
 */

BOOLEAN KeAreApcsDisabled(void)
{
  return KeGetCurrentThread()->WaitBlock[3].SpareLong != 0;
}
