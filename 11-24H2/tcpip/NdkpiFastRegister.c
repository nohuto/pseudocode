/*
 * XREFs of NdkpiFastRegister @ 0x1401288F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400D0BD0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqpqxpq_EtwWriteTransfer @ 0x1401A60D4 (McTemplateK0pppqpqxpq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiFastRegister(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  unsigned int v13; // eax
  unsigned int v14; // edi
  __int64 v16; // [rsp+28h] [rbp-A0h]
  GUID v18; // [rsp+60h] [rbp-68h] BYREF

  if ( dword_140229424 && (byte_1402339C7 & 0x20) != 0 )
    McTemplateK0pppqpqxpq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      (unsigned int)&v18,
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a9,
      a2,
      0LL);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, __int64, __int64, int))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9);
  v14 = v13;
  if ( v13 && dword_140229424 && (byte_1402339C7 & 0x40) != 0 )
  {
    *(_QWORD *)v18.Data4 = 0LL;
    LODWORD(v16) = v13;
    *(_QWORD *)&v18.Data1 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      &v18,
      a1,
      a2,
      v16);
  }
  return v14;
}
