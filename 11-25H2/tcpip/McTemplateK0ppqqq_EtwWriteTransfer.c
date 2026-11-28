/*
 * XREFs of McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430
 * Callers:
 *     InetInspectRespondDatagram @ 0x140027530 (InetInspectRespondDatagram.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     InetInspectDisconnect @ 0x1400340C8 (InetInspectDisconnect.c)
 *     InetInspectRemoteDisconnect @ 0x14003418C (InetInspectRemoteDisconnect.c)
 *     InetInspectReceiveTcpDatagram @ 0x140058520 (InetInspectReceiveTcpDatagram.c)
 *     InetInspectReceiveControlMessage @ 0x14005F870 (InetInspectReceiveControlMessage.c)
 *     InetInspectAcceptComplete @ 0x140062180 (InetInspectAcceptComplete.c)
 *     InetInspectConnectComplete @ 0x140062910 (InetInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B90 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectAcquirePort @ 0x140079D20 (InetInspectAcquirePort.c)
 *     InetInspectOffload @ 0x140079F90 (InetInspectOffload.c)
 *     InetInspectReceiveDatagram @ 0x14007C3E0 (InetInspectReceiveDatagram.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x14007FF10 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x140080150 (TcpBindEndpointWorkQueueRoutine.c)
 *     InetInspectBindEndpointRequest @ 0x140080300 (InetInspectBindEndpointRequest.c)
 *     TcpInspectBindEndpoint @ 0x140081420 (TcpInspectBindEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140081600 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x140085D90 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpInspectListenerReceive @ 0x140086150 (TcpInspectListenerReceive.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x140086950 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x140086DB0 (InetInspectCreateEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088700 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectConnectRequest @ 0x1400892A0 (InetInspectConnectRequest.c)
 *     TcpContinueCreateAndConnect @ 0x1400A8D80 (TcpContinueCreateAndConnect.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 *     InetInspectRaw @ 0x1400F1528 (InetInspectRaw.c)
 *     InetInspectListen @ 0x140112ED4 (InetInspectListen.c)
 *     InetInspectSocketOption @ 0x14011DC00 (InetInspectSocketOption.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x140122614 (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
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
