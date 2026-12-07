/*
 * XREFs of NdkpiCloseSharedEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqp_EtwWriteTransfer
 *     ndkpiCloseCompletionCore
 */

__int64 __fastcall NdkpiCloseSharedEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // edi
  int v7; // [rsp+20h] [rbp-38h]
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(v3 + 8) = a2;
  *(_QWORD *)(v3 + 16) = a3;
  if ( dword_140229424 && (unk_1402338A7 & 0x20) != 0 )
  {
    *(_QWORD *)v8.Data4 = 0LL;
    *(_QWORD *)&v8.Data1 = a3;
    v7 = 7;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_OBJ, &v8, a1, v7, a3);
  }
  v5 = (**(__int64 (__fastcall ***)(__int64, void (__fastcall *)(__int64), __int64))(a1 + 16))(
         a1,
         NdkpiCloseCompletion,
         v3);
  if ( v5 != 259 )
  {
    ndkpiCloseCompletionCore(v3, 1);
  }
  return v5;
}
