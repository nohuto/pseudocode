/*
 * XREFs of NdkpiCqNotificationCallback @ 0x14011EED0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B58AC (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiCqNotificationCallback(__int64 a1, unsigned int a2)
{
  __int64 v5; // r9
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_140229424 && (byte_1402338A7 & 0x20) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = v5;
    McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CQ_NOTIFICATION_CALLBACK, &v6);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
