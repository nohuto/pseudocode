/*
 * XREFs of NdkpiAcceptEx @ 0x1401A6EF0
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     McTemplateK0ppqqppq_EtwWriteTransfer @ 0x1401A6630 (McTemplateK0ppqqppq_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1401AA0BC (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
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
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // rsi
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  unsigned int v17; // ebx
  unsigned int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // ebx
  GUID v22; // [rsp+70h] [rbp-68h] BYREF

  v11 = *(_QWORD *)(a1 + 8);
  v14 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v15 = v14;
  if ( !v14 )
    return 3221225626LL;
  *v14 = a9;
  v14[1] = a10;
  *(_QWORD *)(v11 + 24) = a7;
  *(_QWORD *)(v11 + 32) = a8;
  if ( dword_140229424 && (byte_1402339C7 & 0x20) != 0 )
  {
    *(_QWORD *)v22.Data4 = 0LL;
    *(_QWORD *)&v22.Data1 = a10;
    v17 = a4;
    McTemplateK0ppqqppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_ACCEPT_EX,
      &v22,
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
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, int, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 96LL))(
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
  v20 = v18;
  if ( v18 != 259 )
  {
    LOBYTE(v19) = 1;
    ndkpiRequestCompletionCore(v15, v18, v19);
  }
  return v20;
}
