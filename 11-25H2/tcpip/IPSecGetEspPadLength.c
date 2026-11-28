/*
 * XREFs of IPSecGetEspPadLength @ 0x14027D820
 * Callers:
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x14013FFEC (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IpSecEspLsoPacketProcessing @ 0x1402696AC (IpSecEspLsoPacketProcessing.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1402717B0 (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecGetEspPadLength(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // r8d
  int v3; // edx

  v2 = a2;
  v3 = a1 % a2;
  if ( a1 % v2 > v2 - 2 )
    LOBYTE(v2) = 2 * v2;
  return v2 - v3 - 2;
}
