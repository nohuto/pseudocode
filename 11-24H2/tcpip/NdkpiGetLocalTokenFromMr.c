/*
 * XREFs of NdkpiGetLocalTokenFromMr @ 0x1401A9150
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1400B545C (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiGetLocalTokenFromMr(__int64 a1)
{
  unsigned int v2; // edi
  int v4; // [rsp+20h] [rbp-48h]
  int v5; // [rsp+28h] [rbp-40h]
  int v6; // [rsp+30h] [rbp-38h]
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  v2 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  if ( dword_140229424 && (byte_1402339C7 & 0x20) != 0 )
  {
    v6 = v2;
    v5 = 0;
    v4 = 4;
    *(_QWORD *)v7.Data4 = 0LL;
    *(_QWORD *)&v7.Data1 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_GET_TOKEN, &v7, a1, v4, v5, v6);
  }
  return v2;
}
