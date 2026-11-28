/*
 * XREFs of NdkpiInvalidate @ 0x14012CED0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400D0BD0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqq_EtwWriteTransfer @ 0x1401A61C0 (McTemplateK0pppqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiInvalidate(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v11; // [rsp+28h] [rbp-60h]
  GUID v13; // [rsp+40h] [rbp-48h] BYREF

  if ( dword_140229424 && (byte_1402339C7 & 0x20) != 0 )
    McTemplateK0pppqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      (unsigned int)&v13,
      a1,
      a2,
      a3,
      *(_DWORD *)(a3 + 4),
      a4,
      a2,
      0LL);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 16) + 56LL))(a1, a2, a3, a4);
  v9 = v8;
  if ( v8 && dword_140229424 && (byte_1402339C7 & 0x40) != 0 )
  {
    *(_QWORD *)v13.Data4 = 0LL;
    LODWORD(v11) = v8;
    *(_QWORD *)&v13.Data1 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      &v13,
      a1,
      a2,
      v11);
  }
  return v9;
}
