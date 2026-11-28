/*
 * XREFs of McTemplateK0pqqq_EtwWriteTransfer @ 0x1400B581C
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTcbAcceptDatagram @ 0x14002E3A0 (TcpTcbAcceptDatagram.c)
 *     TcpPlumbWakePattern @ 0x140038320 (TcpPlumbWakePattern.c)
 *     TcpDeplumbWakePattern @ 0x1400385B0 (TcpDeplumbWakePattern.c)
 *     TcpSendTrackerMarkTransmits @ 0x14009FCA0 (TcpSendTrackerMarkTransmits.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 *     TcpSendTrackerAck @ 0x1400B45B0 (TcpSendTrackerAck.c)
 *     TcpUpdateRtt @ 0x1400B5570 (TcpUpdateRtt.c)
 *     NdkpiControlCqInterruptModeration @ 0x14012DB30 (NdkpiControlCqInterruptModeration.c)
 *     CubicEcnEcho @ 0x140154D44 (CubicEcnEcho.c)
 *     NdkpiGetListenerLocalAddress @ 0x1401A8DA0 (NdkpiGetListenerLocalAddress.c)
 *     NdkpiGetLocalAddress @ 0x1401A8EA0 (NdkpiGetLocalAddress.c)
 *     NdkpiGetLocalTokenFromMr @ 0x1401A8FA0 (NdkpiGetLocalTokenFromMr.c)
 *     NdkpiGetPeerAddress @ 0x1401A9040 (NdkpiGetPeerAddress.c)
 *     NdkpiGetPrivilegedMemoryRegionToken @ 0x1401A9150 (NdkpiGetPrivilegedMemoryRegionToken.c)
 *     NdkpiGetRemoteTokenFromMr @ 0x1401A91F0 (NdkpiGetRemoteTokenFromMr.c)
 *     NdkpiGetRemoteTokenFromMw @ 0x1401A9290 (NdkpiGetRemoteTokenFromMw.c)
 *     NdkpiGetSharedEndpointLocalAddress @ 0x1401A9330 (NdkpiGetSharedEndpointLocalAddress.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-21h] BYREF
  va_list v5; // [rsp+40h] [rbp-11h]
  __int64 v6; // [rsp+48h] [rbp-9h]
  va_list v7; // [rsp+50h] [rbp-1h]
  __int64 v8; // [rsp+58h] [rbp+7h]
  va_list v9; // [rsp+60h] [rbp+Fh]
  __int64 v10; // [rsp+68h] [rbp+17h]
  va_list v11; // [rsp+70h] [rbp+1Fh]
  __int64 v12; // [rsp+78h] [rbp+27h]
  __int64 v13; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v15; // [rsp+C0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  __int64 v17; // [rsp+C8h] [rbp+77h] BYREF
  va_list va2; // [rsp+C8h] [rbp+77h]
  va_list va3; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 4LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  va_copy(v11, va3);
  v10 = 4LL;
  v12 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v4);
}
