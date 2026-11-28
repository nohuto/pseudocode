/*
 * XREFs of IppCompleteAndFreePacketList @ 0x140004BC0
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppCreateStrongClonePacket @ 0x14001DFF0 (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacketForRaw @ 0x14001E510 (IppCreateClonePacketForRaw.c)
 *     IppResolveNeighbor @ 0x14006C2E8 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     IppForwardMulticastPackets @ 0x1400CFED4 (IppForwardMulticastPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1400D0CEC (IppDispatchReceivePacketHelper.c)
 *     IpGetSessionInformationComplete @ 0x1400E44B0 (IpGetSessionInformationComplete.c)
 *     IppFlushDropQueue @ 0x1400ED518 (IppFlushDropQueue.c)
 *     IppLbLogAndDropPackets @ 0x1400ED5B4 (IppLbLogAndDropPackets.c)
 *     IppDiscardSendPackets @ 0x1400ED63C (IppDiscardSendPackets.c)
 *     IppLbEnqueueAdaptiveOrWorkerMode @ 0x14012F6C4 (IppLbEnqueueAdaptiveOrWorkerMode.c)
 *     IppCreateSubInterfaceSplitList @ 0x140130F08 (IppCreateSubInterfaceSplitList.c)
 *     IppGroupFragments @ 0x14013B4E8 (IppGroupFragments.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 *     IppCleanupMfe @ 0x140184518 (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x140184B44 (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x14019419C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14019889C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 */

void __fastcall IppCompleteAndFreePacketList(_QWORD *a1, unsigned __int8 a2)
{
  _QWORD *v3; // rbx
  __int64 *v4; // rdi
  __int64 *v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v6 = 0LL;
    v3 = a1;
    v4 = &v6;
    do
    {
      v5 = (__int64 *)a1[1];
      v3 = (_QWORD *)*v3;
      if ( v5 )
      {
        *v4 = (__int64)v5;
        v4 = v5;
      }
      IppFreePacket(a1);
      a1 = v3;
    }
    while ( v3 );
    if ( v6 )
      NetioDereferenceNetBufferListChain(v6, a2);
  }
}
