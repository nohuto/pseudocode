/*
 * XREFs of PplAllocateFromLookasideList @ 0x140028870
 * Callers:
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1400013AC (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BE18 (RawSendMessagesOnPathCreation.c)
 *     RawCreateMessageIndication @ 0x14007E020 (RawCreateMessageIndication.c)
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400A4580 (TcpTcbReassemblyInsertNetBufferList.c)
 *     IppInspectInjectForward @ 0x1400CF850 (IppInspectInjectForward.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400EB620 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpEnqueueTcbInput @ 0x1400EBB10 (TcpEnqueueTcbInput.c)
 *     TcpCreateEndpoint @ 0x1400F2BAC (TcpCreateEndpoint.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x140100C38 (FlpSerializedNdisRequestUnderLock.c)
 *     NdkpiBuildLAM @ 0x140122080 (NdkpiBuildLAM.c)
 *     TcpSelectWildcardPort @ 0x14014F648 (TcpSelectWildcardPort.c)
 *     TcpCreateSynTcb @ 0x140151320 (TcpCreateSynTcb.c)
 *     NdkpiAccept @ 0x1401A6D60 (NdkpiAccept.c)
 *     NdkpiAcceptEx @ 0x1401A6EF0 (NdkpiAcceptEx.c)
 *     NdkpiCompleteConnect @ 0x1401A77D0 (NdkpiCompleteConnect.c)
 *     NdkpiCompleteConnectEx @ 0x1401A78F0 (NdkpiCompleteConnectEx.c)
 *     NdkpiConnect @ 0x1401A7A10 (NdkpiConnect.c)
 *     NdkpiConnectEventCallback @ 0x1401A7BE0 (NdkpiConnectEventCallback.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1401A7CC0 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiCreateConnector @ 0x1401A7EB0 (NdkpiCreateConnector.c)
 *     NdkpiCreateCq @ 0x1401A7FA0 (NdkpiCreateCq.c)
 *     NdkpiCreateListener @ 0x1401A8100 (NdkpiCreateListener.c)
 *     NdkpiCreateMr @ 0x1401A8230 (NdkpiCreateMr.c)
 *     NdkpiCreateMw @ 0x1401A8340 (NdkpiCreateMw.c)
 *     NdkpiCreatePd @ 0x1401A8430 (NdkpiCreatePd.c)
 *     NdkpiCreateQp @ 0x1401A8520 (NdkpiCreateQp.c)
 *     NdkpiCreateQpWithSrq @ 0x1401A86E0 (NdkpiCreateQpWithSrq.c)
 *     NdkpiCreateSharedEndpoint @ 0x1401A8880 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiCreateSrq @ 0x1401A89A0 (NdkpiCreateSrq.c)
 *     NdkpiDeregisterMr @ 0x1401A8B30 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1401A8C10 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1401A95E0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1401A96F0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1401A9800 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1401A99F0 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1401A9BB0 (NdkpiResizeCq.c)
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
