/*
 * XREFs of IPSecEspSignalPacketDropInbound
 * Callers:
 *     IpSecEspAuthInbound
 *     IpSecEspDecryptCompleteInbound
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_14022E304 )
  {
    __debugbreak();
  }
}
