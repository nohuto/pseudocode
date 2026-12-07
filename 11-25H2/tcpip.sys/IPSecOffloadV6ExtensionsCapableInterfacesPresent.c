/*
 * XREFs of IPSecOffloadV6ExtensionsCapableInterfacesPresent
 * Callers:
 *     IPSecIsOptionsOffloadable
 * Callees:
 *     <none>
 */

bool IPSecOffloadV6ExtensionsCapableInterfacesPresent()
{
  return gIPSecNumV6ExtHeadersIf != 0;
}
