/*
 * XREFs of FlpLogPacketDiscardWithType
 * Callers:
 *     Fl48pReceiveArpPackets
 *     Fl6tpTeredoShuntSendPackets
 *     FlpAcceptPacket
 *     FlpNdisSendNbls
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     FlpTeredoShuntAndReceiveNetBufferListChain
 *     FlReceiveNetBufferListChainCalloutRoutine
 * Callees:
 *     FlpDiscardToPktMonDropReason
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     PktMonClientNblDrop
 */

void __fastcall FlpLogPacketDiscardWithType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        int a7,
        int a8)
{
  int v9; // ebp
  int v12; // eax

  v9 = a3;
  if ( unk_1402338A6 < 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_PACKET_DROPS,
      a3,
      a3,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 92LL),
      *(_DWORD *)(a1 + 96),
      a4,
      a5,
      a6);
  }
  if ( a2 && byte_14022EB20 && (*(_DWORD *)(a1 + 208) & 2) != 0 )
  {
    v12 = FlpDiscardToPktMonDropReason(a5);
    PktMonClientNblDrop(a1 + 152, a2, a7, 0LL, a4 == 1, (v9 != 1) + 1, v12, a8);
  }
}
