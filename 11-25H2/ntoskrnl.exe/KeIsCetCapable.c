/*
 * XREFs of KeIsCetCapable
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     <none>
 */

bool KeIsCetCapable()
{
  return KiCetCapable != 0;
}
