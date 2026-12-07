/*
 * XREFs of IPSecIsInboundPacketPadVerificationBypass
 * Callers:
 *     IpSecEspDecryptCompleteInbound
 *     IPsecGetEspTrailerFromNblInfo
 * Callees:
 *     IpSecGetSecurityContext
 */

__int64 __fastcall IPSecIsInboundPacketPadVerificationBypass(__int64 a1)
{
  return *(_DWORD *)IpSecGetSecurityContext(a1) & 0x4000;
}
