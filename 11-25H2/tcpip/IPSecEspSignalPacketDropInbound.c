/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1401218F4
 * Callers:
 *     IpSecEspDecryptCompleteInbound @ 0x140274C60 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspAuthInbound @ 0x14027A824 (IpSecEspAuthInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_14022E304 )
    __debugbreak();
}
