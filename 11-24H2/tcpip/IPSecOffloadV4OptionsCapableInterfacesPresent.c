/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x140268D60
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x14018DAF4 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
