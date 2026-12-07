/*
 * XREFs of IPsecGetEspTrailerFromNblInfo
 * Callers:
 *     IppReceiveEspNbl
 * Callees:
 *     IPSecIsInboundPacketPadVerificationBypass
 */

char __fastcall IPsecGetEspTrailerFromNblInfo(__int64 a1, _BYTE *a2)
{
  int IsInboundPacketPadVerificationBypass; // eax

  IsInboundPacketPadVerificationBypass = IPSecIsInboundPacketPadVerificationBypass(a1);
  if ( IsInboundPacketPadVerificationBypass )
  {
    a2[1] = *(_BYTE *)(a1 + 240);
    *a2 = *(_BYTE *)(a1 + 241);
    LOBYTE(IsInboundPacketPadVerificationBypass) = 1;
  }
  return IsInboundPacketPadVerificationBypass;
}
