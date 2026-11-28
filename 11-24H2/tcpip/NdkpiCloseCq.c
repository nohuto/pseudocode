/*
 * XREFs of NdkpiCloseCq @ 0x1401A7280
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x14013FDE0 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     ndkpiCloseCompletionCore @ 0x1401A9E50 (ndkpiCloseCompletionCore.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiCloseCq(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v7; // rdx
  unsigned int v8; // edi
  int v10; // [rsp+20h] [rbp-48h]
  GUID v11; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  if ( dword_140229424 && (byte_1402339C7 & 0x20) != 0 )
  {
    *(_QWORD *)v11.Data4 = 0LL;
    *(_QWORD *)&v11.Data1 = a3;
    v10 = 3;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_OBJ, &v11, a1, v10, a3);
  }
  *(_QWORD *)(v4 + 8) = a2;
  *(_QWORD *)(v4 + 16) = a3;
  v8 = (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(__int64), __int64))(a1 + 16))(
         a1,
         NdkpiCloseCompletion,
         v4);
  if ( v8 != 259 )
  {
    LOBYTE(v7) = 1;
    ndkpiCloseCompletionCore(v4, v7);
  }
  return v8;
}
