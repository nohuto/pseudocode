/*
 * XREFs of McTemplateK0pq_EtwWriteTransfer @ 0x1400B58AC
 * Callers:
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpComputeRtoTcbSend @ 0x1400B4F20 (TcpComputeRtoTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1400B74E0 (TcpRetransmitTimeout.c)
 *     TcpRtoTimeout @ 0x1400B79E0 (TcpRtoTimeout.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1401168E4 (TcpTerminateSpuriousRtoDetection.c)
 *     NdkpiCqNotificationCallback @ 0x14011EED0 (NdkpiCqNotificationCallback.c)
 *     NdkpiArmCq @ 0x140123B40 (NdkpiArmCq.c)
 *     TcpHandleServerSideFastopenOption @ 0x14014EC3C (TcpHandleServerSideFastopenOption.c)
 *     NdkpiDisconnectEventCallbackEx @ 0x1401A8BC0 (NdkpiDisconnectEventCallbackEx.c)
 *     NdkpiSrqNotificationCallback @ 0x1401A9AE0 (NdkpiSrqNotificationCallback.c)
 *     ndkpiCloseCompletionCore @ 0x1401A9CA0 (ndkpiCloseCompletionCore.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  va_list v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  __int64 v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  va_copy(v7, va1);
  v9 = 0;
  v8 = 4;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v4);
}
