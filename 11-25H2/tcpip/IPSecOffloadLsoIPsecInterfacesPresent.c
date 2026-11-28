/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1400F6CF0
 * Callers:
 *     IPSecSendOffload @ 0x14026E668 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
