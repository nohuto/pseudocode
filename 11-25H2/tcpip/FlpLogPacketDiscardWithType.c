/*
 * XREFs of FlpLogPacketDiscardWithType @ 0x14003B370
 * Callers:
 *     FlpNdisSendNbls @ 0x140007DD0 (FlpNdisSendNbls.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x140039EC0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpTeredoShuntAndReceiveNetBufferListChain @ 0x14003AB40 (FlpTeredoShuntAndReceiveNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x14003AC2C (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     Fl48pReceiveArpPackets @ 0x14003B050 (Fl48pReceiveArpPackets.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x140113D7C (Fl6tpTeredoShuntSendPackets.c)
 *     FlpAcceptPacket @ 0x14019C0CC (FlpAcceptPacket.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     FlpDiscardToPktMonDropReason @ 0x14003BA50 (FlpDiscardToPktMonDropReason.c)
 */

__int64 __fastcall FlpLogPacketDiscardWithType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char a6,
        int a7,
        int a8)
{
  __int64 result; // rax
  int v10; // ebp
  int v13; // eax

  result = (unsigned __int8)byte_1402338A6;
  v10 = a3;
  if ( byte_1402338A6 < 0 )
    result = McTemplateK0qqqqqq_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
               a3,
               a3,
               *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 92LL),
               *(_DWORD *)(a1 + 96),
               a4,
               a5,
               a6);
  if ( a2 && byte_14022EB20 )
  {
    result = *(unsigned int *)(a1 + 208);
    if ( (result & 2) != 0 )
    {
      v13 = FlpDiscardToPktMonDropReason(a5, a2, a3);
      return PktMonClientNblDrop((int)a1 + 152, a2, a7, 0, a4 == 1, (unsigned int)(v10 != 1) + 1, v13, a8);
    }
  }
  return result;
}
