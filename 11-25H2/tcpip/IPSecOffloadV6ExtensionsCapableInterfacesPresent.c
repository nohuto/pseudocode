/*
 * XREFs of IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x140268D74
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x14018D8E4 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV6ExtensionsCapableInterfacesPresent()
{
  return gIPSecNumV6ExtHeadersIf != 0;
}
