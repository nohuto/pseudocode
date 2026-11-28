/*
 * XREFs of NdkpiDisconnectEventCallback @ 0x1401A8CF0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer @ 0x1400E41C0 (McTemplateK0p_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiDisconnectEventCallback(__int64 a1)
{
  __int64 v2; // r9
  GUID v4; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_140229424 && (byte_1402339C7 & 0x20) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v4.Data4 = 0LL;
    *(_QWORD *)&v4.Data1 = v2;
    McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DISCONNECT_EVENT_CALLBACK, &v4);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32));
}
