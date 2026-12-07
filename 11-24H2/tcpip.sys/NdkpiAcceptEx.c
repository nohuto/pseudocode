/*
 * XREFs of NdkpiAcceptEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqppq_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiAcceptEx(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        unsigned __int64 a10)
{
  __int64 v11; // rsi
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rdi
  unsigned int v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // ebx
  GUID v21; // [rsp+70h] [rbp-68h] BYREF

  v11 = *(_QWORD *)(a1 + 8);
  v14 = (unsigned __int64 *)PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v15 = v14;
  if ( !v14 )
  {
    return 3221225626LL;
  }
  *v14 = a9;
  v14[1] = a10;
  *(_QWORD *)(v11 + 24) = a7;
  *(_QWORD *)(v11 + 32) = a8;
  if ( dword_140229424 && (unk_1402339C7 & 0x20) != 0 )
  {
    *(_QWORD *)v21.Data4 = 0LL;
    *(_QWORD *)&v21.Data1 = a10;
    v17 = a4;
    McTemplateK0ppqqppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_ACCEPT_EX,
      &v21,
      a1,
      a2,
      a3,
      a4,
      a8,
      a10,
      a6);
  }
  else
  {
    v17 = a4;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, int, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 96LL))(
          a1,
          a2,
          a3,
          v17,
          a5,
          a6,
          NdkpiDisconnectEventCallbackEx,
          v11,
          NdkpiRequestCompletion,
          v15);
  v19 = v18;
  if ( v18 != 259 )
  {
    ndkpiRequestCompletionCore(v15, v18, 1);
  }
  return v19;
}
