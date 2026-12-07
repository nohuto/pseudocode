/*
 * XREFs of NdkpiConnectWithSharedEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiConnectWithSharedEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        unsigned __int64 a10,
        unsigned __int64 a11)
{
  unsigned __int64 *v13; // rbx
  __int64 v15; // rdi
  unsigned int v16; // eax
  unsigned int v17; // edi
  GUID v20; // [rsp+88h] [rbp-60h] BYREF

  v13 = (unsigned __int64 *)PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  if ( !v13 )
  {
    return 3221225626LL;
  }
  *v13 = a10;
  v13[1] = a11;
  if ( dword_140229424 && (unk_1402339C7 & 0x20) != 0 )
  {
    *(_QWORD *)&v20.Data1 = a11;
    v15 = a4;
    *(_QWORD *)v20.Data4 = 0LL;
    McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONNECT_SHARED_ENDPOINT,
      &v20,
      a1,
      a2,
      0,
      0LL,
      a5,
      a4,
      a6,
      a7,
      a11,
      a3,
      a9);
  }
  else
  {
    v15 = a4;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          a2,
          a3,
          v15,
          a5,
          a6,
          a7,
          a8,
          a9,
          NdkpiRequestCompletion,
          v13);
  v17 = v16;
  if ( v16 != 259 )
  {
    ndkpiRequestCompletionCore(v13, v16, 1);
  }
  return v17;
}
