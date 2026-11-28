/*
 * XREFs of IPsecGetEspTrailerFromNblInfo @ 0x140274C18
 * Callers:
 *     IppReceiveEspNbl @ 0x14005E1C0 (IppReceiveEspNbl.c)
 * Callees:
 *     IPSecIsInboundPacketPadVerificationBypass @ 0x140274EE0 (IPSecIsInboundPacketPadVerificationBypass.c)
 */

char __fastcall IPsecGetEspTrailerFromNblInfo(__int64 a1, _BYTE *a2)
{
  int IsInboundPacketPadVerificationBypass; // eax

  IsInboundPacketPadVerificationBypass = IPSecIsInboundPacketPadVerificationBypass();
  if ( IsInboundPacketPadVerificationBypass )
  {
    a2[1] = *(_BYTE *)(a1 + 240);
    *a2 = *(_BYTE *)(a1 + 241);
    LOBYTE(IsInboundPacketPadVerificationBypass) = 1;
  }
  return IsInboundPacketPadVerificationBypass;
}
