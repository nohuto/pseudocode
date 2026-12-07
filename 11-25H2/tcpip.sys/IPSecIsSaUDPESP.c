/*
 * XREFs of IPSecIsSaUDPESP
 * Callers:
 *     IPSecCanOffloadV1
 *     IPSecCanOffloadV2
 *     IPSecCheckSendInClearForNDNAT
 *     IPSecFillOffloadAddSaV1
 *     IPSecFillOffloadAddSaV2
 *     IPSecGetSessionInformationFromSa
 *     IpSecIsIcmpNeeded
 *     IPSecNsProcessInboundSecurePacket
 *     IPSecPlumbSa
 *     IPsecPopulateAleDiscardState
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IPSecSignalPacketCompleteInbound
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaUDPESP(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 4 && (*(_WORD *)(a1 + 1078) || *(_WORD *)(a1 + 1076)) )
  {
    return 1LL;
  }
  return result;
}
