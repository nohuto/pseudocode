/*
 * XREFs of IPSecIsInboundPacketPadVerificationBypass @ 0x140274EE0
 * Callers:
 *     IPsecGetEspTrailerFromNblInfo @ 0x140274C18 (IPsecGetEspTrailerFromNblInfo.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140274C60 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 */

__int64 __fastcall IPSecIsInboundPacketPadVerificationBypass(__int64 a1)
{
  return *(_DWORD *)IpSecGetSecurityContext(a1) & 0x4000;
}
