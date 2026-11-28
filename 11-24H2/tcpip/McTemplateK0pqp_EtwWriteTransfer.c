/*
 * XREFs of McTemplateK0pqp_EtwWriteTransfer @ 0x14013FDE0
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     TcpIoControlTcb @ 0x140035400 (TcpIoControlTcb.c)
 *     TcpDisconnectTcb @ 0x140084F08 (TcpDisconnectTcb.c)
 *     TcpTcbHeaderSend @ 0x1400A9E68 (TcpTcbHeaderSend.c)
 *     NdkpiCloseMr @ 0x14012EC50 (NdkpiCloseMr.c)
 *     NdkpiCloseConnector @ 0x1401A71C0 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1401A7280 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1401A7350 (NdkpiCloseListener.c)
 *     NdkpiCloseMw @ 0x1401A7410 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1401A74D0 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1401A7590 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1401A7650 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1401A7710 (NdkpiCloseSrq.c)
 *     NdkpiCreateMr @ 0x1401A8230 (NdkpiCreateMr.c)
 *     NdkpiResizeCq @ 0x1401A9BB0 (NdkpiResizeCq.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqp_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v6; // [rsp+40h] [rbp-40h]
  __int64 v7; // [rsp+48h] [rbp-38h]
  va_list v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  va_list v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va; // [rsp+B0h] [rbp+30h]
  va_list va1; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v12 = a4;
  v7 = 8LL;
  v6 = &v12;
  v9 = 4LL;
  va_copy(v8, va);
  va_copy(v10, va1);
  v11 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
}
