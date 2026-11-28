/*
 * XREFs of IPSecIsSaUDPESP @ 0x1402755AC
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1401347DC (IPsecPopulateAleDiscardState.c)
 *     IPSecFillOffloadAddSaV2 @ 0x1402640BC (IPSecFillOffloadAddSaV2.c)
 *     IPSecFillOffloadAddSaV1 @ 0x1402645D4 (IPSecFillOffloadAddSaV1.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x140265124 (IPSecCheckSendInClearForNDNAT.c)
 *     IpSecIsIcmpNeeded @ 0x140268744 (IpSecIsIcmpNeeded.c)
 *     IPSecPlumbSa @ 0x14026E18C (IPSecPlumbSa.c)
 *     IPSecCanOffloadV1 @ 0x140270CBC (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x140271268 (IPSecCanOffloadV2.c)
 *     IPSecGetSessionInformationFromSa @ 0x140274764 (IPSecGetSessionInformationFromSa.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1402750E0 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x140275474 (IPSecNsProcessInboundSecurePacket.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027BB9C (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaUDPESP(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 4 && (*(_WORD *)(a1 + 1078) || *(_WORD *)(a1 + 1076)) )
    return 1LL;
  return result;
}
