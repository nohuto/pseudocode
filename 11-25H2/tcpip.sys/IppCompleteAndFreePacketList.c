/*
 * XREFs of IppCompleteAndFreePacketList
 * Callers:
 *     IpGetSessionInformationComplete
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppCleanupMfe
 *     IppCreateClonePacketForRaw
 *     IppCreateStrongClonePacket
 *     IppCreateSubInterfaceSplitList
 *     IppDiscardSendPackets
 *     IppDispatchMfeQueuedPackets
 *     IppDispatchReceivePacketHelper
 *     IppDispatchSendPacketHelper
 *     IppFlushDropQueue
 *     IppForwardMulticastPackets
 *     IppGroupFragments
 *     IppInspectBuildHeaders
 *     IppLbEnqueueAdaptiveOrWorkerMode
 *     IppLbLogAndDropPackets
 *     IppPacketizeDatagrams
 *     IppReceiveHeaderBatch
 *     IppReceivePackets
 *     IppResolveNeighbor
 *     IppSendDatagramsCommon
 *     Ipv4pReassembleDatagram
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pReassembleDatagram
 * Callees:
 *     IppFreePacket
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
    {
      NetioDereferenceNetBufferListChain(v6, a2);
    }
  }
}
