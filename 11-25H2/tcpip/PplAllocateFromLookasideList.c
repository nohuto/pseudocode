/*
 * XREFs of PplAllocateFromLookasideList @ 0x140028870
 * Callers:
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1400013AC (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BEB8 (RawSendMessagesOnPathCreation.c)
 *     RawCreateMessageIndication @ 0x14007E060 (RawCreateMessageIndication.c)
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400A4940 (TcpTcbReassemblyInsertNetBufferList.c)
 *     IppInspectInjectForward @ 0x1400CC770 (IppInspectInjectForward.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400EB520 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpEnqueueTcbInput @ 0x1400EBA10 (TcpEnqueueTcbInput.c)
 *     TcpCreateEndpoint @ 0x1400F2B1C (TcpCreateEndpoint.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x140100ED8 (FlpSerializedNdisRequestUnderLock.c)
 *     NdkpiBuildLAM @ 0x140122320 (NdkpiBuildLAM.c)
 *     TcpSelectWildcardPort @ 0x14014F598 (TcpSelectWildcardPort.c)
 *     TcpCreateSynTcb @ 0x140151100 (TcpCreateSynTcb.c)
 *     NdkpiAccept @ 0x1401A6BB0 (NdkpiAccept.c)
 *     NdkpiAcceptEx @ 0x1401A6D40 (NdkpiAcceptEx.c)
 *     NdkpiCompleteConnect @ 0x1401A7620 (NdkpiCompleteConnect.c)
 *     NdkpiCompleteConnectEx @ 0x1401A7740 (NdkpiCompleteConnectEx.c)
 *     NdkpiConnect @ 0x1401A7860 (NdkpiConnect.c)
 *     NdkpiConnectEventCallback @ 0x1401A7A30 (NdkpiConnectEventCallback.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1401A7B10 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiCreateConnector @ 0x1401A7D00 (NdkpiCreateConnector.c)
 *     NdkpiCreateCq @ 0x1401A7DF0 (NdkpiCreateCq.c)
 *     NdkpiCreateListener @ 0x1401A7F50 (NdkpiCreateListener.c)
 *     NdkpiCreateMr @ 0x1401A8080 (NdkpiCreateMr.c)
 *     NdkpiCreateMw @ 0x1401A8190 (NdkpiCreateMw.c)
 *     NdkpiCreatePd @ 0x1401A8280 (NdkpiCreatePd.c)
 *     NdkpiCreateQp @ 0x1401A8370 (NdkpiCreateQp.c)
 *     NdkpiCreateQpWithSrq @ 0x1401A8530 (NdkpiCreateQpWithSrq.c)
 *     NdkpiCreateSharedEndpoint @ 0x1401A86D0 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiCreateSrq @ 0x1401A87F0 (NdkpiCreateSrq.c)
 *     NdkpiDeregisterMr @ 0x1401A8980 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1401A8A60 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1401A9430 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1401A9540 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1401A9650 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1401A9840 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1401A9A00 (NdkpiResizeCq.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 */

PVOID __fastcall PplAllocateFromLookasideList(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v1 + 176) )
    PplpLazyInitializeLookasideList(a1, v1 + 64);
  return ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 64));
}
