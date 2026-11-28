/*
 * XREFs of McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0
 * Callers:
 *     InetInspectRespondDatagram @ 0x140027530 (InetInspectRespondDatagram.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     InetInspectDisconnect @ 0x1400340C8 (InetInspectDisconnect.c)
 *     InetInspectRemoteDisconnect @ 0x14003418C (InetInspectRemoteDisconnect.c)
 *     InetInspectReceiveTcpDatagram @ 0x1400584A0 (InetInspectReceiveTcpDatagram.c)
 *     InetInspectReceiveControlMessage @ 0x14005F7F0 (InetInspectReceiveControlMessage.c)
 *     InetInspectAcceptComplete @ 0x140062100 (InetInspectAcceptComplete.c)
 *     InetInspectConnectComplete @ 0x140062890 (InetInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B10 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectAcquirePort @ 0x140079CE0 (InetInspectAcquirePort.c)
 *     InetInspectOffload @ 0x140079F50 (InetInspectOffload.c)
 *     InetInspectReceiveDatagram @ 0x14007C3A0 (InetInspectReceiveDatagram.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x14007FED0 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x140080110 (TcpBindEndpointWorkQueueRoutine.c)
 *     InetInspectBindEndpointRequest @ 0x1400802C0 (InetInspectBindEndpointRequest.c)
 *     TcpInspectBindEndpoint @ 0x1400813E0 (TcpInspectBindEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1400859D0 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpInspectListenerReceive @ 0x140085D90 (TcpInspectListenerReceive.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x140086590 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x1400869F0 (InetInspectCreateEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088340 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectConnectRequest @ 0x140088EE0 (InetInspectConnectRequest.c)
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 *     InetInspectRaw @ 0x1400F1628 (InetInspectRaw.c)
 *     InetInspectListen @ 0x140112C34 (InetInspectListen.c)
 *     InetInspectSocketOption @ 0x14011D960 (InetInspectSocketOption.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x140122374 (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 McTemplateK0ppqqq_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD v4[12]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v5; // [rsp+C8h] [rbp+20h] BYREF
  va_list va; // [rsp+C8h] [rbp+20h]
  __int64 v7; // [rsp+D0h] [rbp+28h] BYREF
  va_list va1; // [rsp+D0h] [rbp+28h]
  __int64 v9; // [rsp+D8h] [rbp+30h] BYREF
  va_list va2; // [rsp+D8h] [rbp+30h]
  __int64 v11; // [rsp+E0h] [rbp+38h] BYREF
  va_list va3; // [rsp+E0h] [rbp+38h]
  va_list va4; // [rsp+E8h] [rbp+40h] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v9 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v11 = va_arg(va4, _QWORD);
  v4[3] = 8LL;
  va_copy((va_list)&v4[2], va);
  v4[5] = 8LL;
  va_copy((va_list)&v4[4], va1);
  va_copy((va_list)&v4[6], va2);
  va_copy((va_list)&v4[8], va3);
  va_copy((va_list)&v4[10], va4);
  v4[7] = 4LL;
  v4[9] = 4LL;
  v4[11] = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6LL, v4);
}
