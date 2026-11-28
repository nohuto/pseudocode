/*
 * XREFs of IppCreateClonePacket @ 0x14001E1A0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppCreateStrongClonePacket @ 0x14001DFF0 (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacketForRaw @ 0x14001E510 (IppCreateClonePacketForRaw.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1400D11A0 (IppReceivePacketForPromiscuousListener.c)
 *     IppCreateSubInterfaceSplitList @ 0x140130F08 (IppCreateSubInterfaceSplitList.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCopyPacket @ 0x14001E270 (IppCopyPacket.c)
 */

__int64 __fastcall IppCreateClonePacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceCloneNetBufferList(v1, 0LL);
  if ( v3 )
  {
    v5 = IppCopyPacket(a1);
    if ( v5 )
    {
      *(_DWORD *)(v3 + 136) |= *(_DWORD *)(v1 + 136) & 0x41000000;
      result = v5;
      *(_QWORD *)(v5 + 8) = v3;
    }
    else
    {
      NetioDereferenceNetBufferList(v3, 0LL);
      return 0LL;
    }
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v4,
        L"NBL for strong clone packet (IPNG)");
    return 0LL;
  }
  return result;
}
