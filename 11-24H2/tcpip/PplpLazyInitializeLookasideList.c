/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x14002A42C
 * Callers:
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 *     IppDereferencePathPrimitive @ 0x140014CB0 (IppDereferencePathPrimitive.c)
 *     IppPendPacket @ 0x14001DCF0 (IppPendPacket.c)
 *     IppCopyPacket @ 0x14001E270 (IppCopyPacket.c)
 *     TcpFreeSendCompletions @ 0x140027780 (TcpFreeSendCompletions.c)
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     PplAllocateFromLookasideListProcessor @ 0x1400288C0 (PplAllocateFromLookasideListProcessor.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     PplFreeToLookasideListProcessor @ 0x14002B7D0 (PplFreeToLookasideListProcessor.c)
 *     TcpCompleteTcbSend @ 0x14002B830 (TcpCompleteTcbSend.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     AleEdgeIFsCleanup @ 0x14003F6D0 (AleEdgeIFsCleanup.c)
 *     WfpCreateProcessNotifyRoutine @ 0x14003FA70 (WfpCreateProcessNotifyRoutine.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x140059910 (WfpShimReturnStorageForClassifyValues.c)
 *     RawEndMessageIndication @ 0x1400691E0 (RawEndMessageIndication.c)
 *     WfpAlepFreeProcessInformation @ 0x140089FCC (WfpAlepFreeProcessInformation.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008E900 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpSendTrackerMarkTransmits @ 0x14009F8E0 (TcpSendTrackerMarkTransmits.c)
 *     TcpSendTrackerMergeTransmits @ 0x1400A0550 (TcpSendTrackerMergeTransmits.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400A39C0 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1400A3FB0 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400A4580 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpDequeueTcbInput @ 0x1400A60D0 (TcpDequeueTcbInput.c)
 *     TcpSendTrackerGetNextRetransmits @ 0x1400ADD40 (TcpSendTrackerGetNextRetransmits.c)
 *     TcpSendTrackerAck @ 0x1400B41F0 (TcpSendTrackerAck.c)
 *     WfpAleFree @ 0x1400C95E8 (WfpAleFree.c)
 *     WfpAleInsertProcessInformation @ 0x1400E5630 (WfpAleInsertProcessInformation.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400EB620 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpBuildMdlChain @ 0x1400EBBD0 (TcpBuildMdlChain.c)
 *     TcpDestroyMdlChain @ 0x1400EBD40 (TcpDestroyMdlChain.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1400EE7A0 (TcpTcbReassemblyFreeHeader.c)
 *     TcpSendTrackerUnInit @ 0x1400F05C0 (TcpSendTrackerUnInit.c)
 *     TcpSendTrackerCreateTransmit @ 0x1400F0730 (TcpSendTrackerCreateTransmit.c)
 *     Fl8AddGroup @ 0x14013CB90 (Fl8AddGroup.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140273DAC (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecDestroyInboundPacketContext @ 0x14027441C (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpLazyInitializeLookasideList(__int64 a1, __int64 a2)
{
  KIRQL v4; // bp

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 104));
  if ( !*(_BYTE *)(a2 + 112) )
  {
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)a2,
      PplpGenericAllocateFunction,
      PplpGenericFreeFunction,
      *(POOL_TYPE *)(a1 + 32),
      *(_DWORD *)(a1 + 4),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 8),
      *(_WORD *)(a1 + 36));
    *(_BYTE *)(a2 + 112) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 104), v4);
}
