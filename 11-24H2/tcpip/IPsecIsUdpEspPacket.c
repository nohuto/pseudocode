/*
 * XREFs of IPsecIsUdpEspPacket @ 0x140188D30
 * Callers:
 *     <none>
 * Callees:
 *     IppIsUdpEspPacket @ 0x140060F10 (IppIsUdpEspPacket.c)
 */

char __fastcall IPsecIsUdpEspPacket(struct _NET_BUFFER *a1)
{
  return IppIsUdpEspPacket(a1);
}
