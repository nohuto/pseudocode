/*
 * XREFs of NdkpiDisconnectEventCallbackEx @ 0x1401A8D70
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B54EC (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiDisconnectEventCallbackEx(__int64 a1, unsigned int a2)
{
  __int64 v4; // r9
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_140229424 && (byte_1402339C7 & 0x20) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = v4;
    McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DISCONNECT_EVENT_CALLBACK_EX, &v6);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
