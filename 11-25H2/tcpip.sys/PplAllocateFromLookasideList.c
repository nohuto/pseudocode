/*
 * XREFs of PplAllocateFromLookasideList
 * Callers:
 *     FlpSerializedNdisRequestUnderLock
 *     FltAllocateAndCopyDlAddressForNblHelper
 *     IppInspectInjectForward
 *     IppSendDatagramsCommon
 *     NdkpiAccept
 *     NdkpiAcceptEx
 *     NdkpiBuildLAM
 *     NdkpiCompleteConnect
 *     NdkpiCompleteConnectEx
 *     NdkpiConnect
 *     NdkpiConnectEventCallback
 *     NdkpiConnectWithSharedEndpoint
 *     NdkpiCreateConnector
 *     NdkpiCreateCq
 *     NdkpiCreateListener
 *     NdkpiCreateMr
 *     NdkpiCreateMw
 *     NdkpiCreatePd
 *     NdkpiCreateQp
 *     NdkpiCreateQpWithSrq
 *     NdkpiCreateSharedEndpoint
 *     NdkpiCreateSrq
 *     NdkpiDeregisterMr
 *     NdkpiDisconnect
 *     NdkpiInitializeFastRegisterMr
 *     NdkpiListen
 *     NdkpiModifySrq
 *     NdkpiRegisterMr
 *     NdkpiResizeCq
 *     RawCreateMessageIndication
 *     RawSendMessagesOnPathCreation
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpCreateEndpoint
 *     TcpCreateSynTcb
 *     TcpEnqueueTcbInput
 *     TcpSelectWildcardPort
 *     TcpTcbReassemblyInsertNetBufferList
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

PVOID __fastcall PplAllocateFromLookasideList(__int64 a1)
{
  unsigned __int64 v1; // rbx

  v1 = a1 + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v1 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, v1 + 64);
  }
  return ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 64));
}
