/*
 * XREFs of NdkpiCompleteConnectEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppp_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiCompleteConnectEx(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // rsi
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rbx
  unsigned int v13; // eax
  unsigned int v14; // edi
  GUID v15; // [rsp+30h] [rbp-48h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v10 = (unsigned __int64 *)PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v11 = v10;
  if ( !v10 )
  {
    return 3221225626LL;
  }
  *v10 = a4;
  v10[1] = a5;
  *(_QWORD *)(v5 + 24) = a2;
  *(_QWORD *)(v5 + 32) = a3;
  if ( dword_140229424 && (unk_1402339C7 & 0x20) != 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a5;
    McTemplateK0ppp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_COMPLETE_CONNECT_EX, &v15, a1, a3, a5);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 88LL))(
          a1,
          NdkpiDisconnectEventCallbackEx,
          v5,
          NdkpiRequestCompletion,
          v11);
  v14 = v13;
  if ( v13 != 259 )
  {
    ndkpiRequestCompletionCore(v11, v13, 1);
  }
  return v14;
}
