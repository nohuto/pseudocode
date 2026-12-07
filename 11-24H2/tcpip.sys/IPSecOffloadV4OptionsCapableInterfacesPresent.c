/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent
 * Callers:
 *     IPSecIsOptionsOffloadable
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
