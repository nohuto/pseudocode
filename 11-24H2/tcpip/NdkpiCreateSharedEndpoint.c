/*
 * XREFs of NdkpiCreateSharedEndpoint @ 0x1401A8880
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     McTemplateK0pqbr1p_EtwWriteTransfer @ 0x1401A6840 (McTemplateK0pqbr1p_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1401A9EFC (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiCreateSharedEndpoint(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  unsigned int v13; // eax
  __int64 v14; // r9
  unsigned int v15; // edi
  GUID v16; // [rsp+40h] [rbp-58h] BYREF

  v10 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v11 = v10;
  if ( !v10 )
    return 3221225626LL;
  *(_DWORD *)v10 = 7;
  v10[1] = a4;
  v10[2] = a5;
  if ( dword_140229424 && (byte_1402339C7 & 0x20) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a5;
    McTemplateK0pqbr1p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_SHARED_ENDPOINT,
      &v16,
      a1,
      a3,
      a2,
      a5);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 (__fastcall *)(__int64, __int64, __int64), _QWORD *, _QWORD *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          a3,
          NdkpiCreateCompletion,
          v11,
          a6);
  v15 = v13;
  if ( v13 != 259 )
  {
    LOBYTE(v14) = 1;
    ndkpiCreateCompletionCore(v11, v13, *a6, v14);
  }
  return v15;
}
