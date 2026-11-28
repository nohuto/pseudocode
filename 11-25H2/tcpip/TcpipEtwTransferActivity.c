/*
 * XREFs of TcpipEtwTransferActivity @ 0x140027808
 * Callers:
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpIndicateData @ 0x14002CF60 (TcpIndicateData.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061C50 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpCreateEndpoint @ 0x14008A6A8 (UdpCreateEndpoint.c)
 *     TcpSatisfyReceiveRequests @ 0x1400A6018 (TcpSatisfyReceiveRequests.c)
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1400F2B1C (TcpCreateEndpoint.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1401011E0 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     TcpipTransferActivityIDToNBL @ 0x140108734 (TcpipTransferActivityIDToNBL.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x14010D0D0 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpCreateListener @ 0x14011C938 (TcpCreateListener.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

int __fastcall TcpipEtwTransferActivity(__int64 a1, __int64 a2, int a3)
{
  int result; // eax
  int v4; // [rsp+30h] [rbp-9h] BYREF
  GUID RelatedActivityId; // [rsp+38h] [rbp-1h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp+Fh] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp+1Fh] BYREF
  _QWORD UserData[4]; // [rsp+68h] [rbp+2Fh] BYREF

  result = Microsoft_Windows_Networking_CorrelationEnabled;
  *(_QWORD *)ActivityId.Data4 = 0LL;
  *(_QWORD *)&ActivityId.Data1 = a1;
  *(_QWORD *)RelatedActivityId.Data4 = 0LL;
  *(_QWORD *)&RelatedActivityId.Data1 = a2;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v4 = a3;
    EventDescriptor = (EVENT_DESCRIPTOR)ActivityTransfer;
    if ( Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
    {
      UserData[1] = 16LL;
      UserData[0] = &Microsoft_Windows_Networking_ProviderId;
      UserData[2] = &v4;
      UserData[3] = 4LL;
      return EtwWriteTransfer(
               Microsoft_Windows_Networking_CorrelationHandle,
               &EventDescriptor,
               &ActivityId,
               &RelatedActivityId,
               2u,
               (PEVENT_DATA_DESCRIPTOR)UserData);
    }
    else
    {
      return EtwWriteTransfer(
               Microsoft_Windows_Networking_CorrelationHandle,
               &EventDescriptor,
               &ActivityId,
               &RelatedActivityId,
               0,
               0LL);
    }
  }
  return result;
}
