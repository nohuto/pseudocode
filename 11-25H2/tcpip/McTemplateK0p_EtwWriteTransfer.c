/*
 * XREFs of McTemplateK0p_EtwWriteTransfer @ 0x1400E3AB0
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 *     TcpTlProviderReleaseIndicationListCalloutRoutine @ 0x1400E39F0 (TcpTlProviderReleaseIndicationListCalloutRoutine.c)
 *     RawCloseEndpoint @ 0x140102568 (RawCloseEndpoint.c)
 *     TlRdmaProviderCloseNDKAdapter @ 0x1401A5580 (TlRdmaProviderCloseNDKAdapter.c)
 *     NdkpiDisconnectEventCallback @ 0x1401A8B40 (NdkpiDisconnectEventCallback.c)
 *     NdkpiFlush @ 0x1401A8C50 (NdkpiFlush.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0p_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
