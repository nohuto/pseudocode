/*
 * XREFs of IPSecIsInboundContextCryptoBypass @ 0x14027D1D0
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IpSecEspDecryptInbound @ 0x14005C6D0 (IpSecEspDecryptInbound.c)
 *     IpSecEspAuthCompleteInbound @ 0x14005D490 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextCryptoBypass(_DWORD *a1)
{
  return *a1 & 0x200;
}
