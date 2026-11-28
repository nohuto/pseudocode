/*
 * XREFs of NdkpiGetPrivilegedMemoryRegionToken @ 0x1401A9300
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1400B545C (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall NdkpiGetPrivilegedMemoryRegionToken(__int64 a1, int *a2)
{
  NTSTATUS result; // eax
  int v5; // eax
  int v6; // [rsp+20h] [rbp-48h]
  int v7; // [rsp+28h] [rbp-40h]
  int v8; // [rsp+30h] [rbp-38h]
  GUID v9; // [rsp+40h] [rbp-28h] BYREF

  result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 56LL))();
  if ( dword_140229424 )
  {
    if ( (byte_1402339C7 & 0x20) != 0 )
    {
      v5 = *a2;
      *(_QWORD *)v9.Data4 = 0LL;
      v8 = v5;
      v7 = 2;
      v6 = 6;
      *(_QWORD *)&v9.Data1 = a1;
      return McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_GET_TOKEN, &v9, a1, v6, v7, v8);
    }
  }
  return result;
}
