/*
 * XREFs of NdkpiCloseMr @ 0x14012EC50
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x14013FDE0 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     ndkpiCloseCompletionCore @ 0x1401A9E50 (ndkpiCloseCompletionCore.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiCloseMr(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdx
  unsigned int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(v3 + 8) = a2;
  *(_QWORD *)(v3 + 16) = a3;
  if ( dword_140229424 && (byte_1402339C7 & 0x20) != 0 )
    McTemplateK0pqp_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_CLOSE_OBJ,
      (unsigned int)&v8,
      a1,
      4,
      a3,
      a3,
      0LL);
  v6 = (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(), __int64))(a1 + 16))(a1, NdkpiCloseCompletion, v3);
  if ( v6 != 259 )
  {
    LOBYTE(v5) = 1;
    ndkpiCloseCompletionCore(v3, v5);
  }
  return v6;
}
