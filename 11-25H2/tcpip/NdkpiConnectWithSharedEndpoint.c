/*
 * XREFs of NdkpiConnectWithSharedEndpoint @ 0x1401A7B10
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer @ 0x1401A6370 (McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1401A9F0C (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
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
        __int64 a10,
        __int64 a11)
{
  _QWORD *v13; // rbx
  __int64 v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned int v18; // edi
  GUID v21; // [rsp+88h] [rbp-60h] BYREF

  v13 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  if ( !v13 )
    return 3221225626LL;
  *v13 = a10;
  v13[1] = a11;
  if ( dword_140229424 && (byte_1402338A7 & 0x20) != 0 )
  {
    *(_QWORD *)&v21.Data1 = a11;
    v15 = a4;
    *(_QWORD *)v21.Data4 = 0LL;
    McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONNECT_SHARED_ENDPOINT,
      &v21,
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
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 24LL))(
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
  v18 = v16;
  if ( v16 != 259 )
  {
    LOBYTE(v17) = 1;
    ndkpiRequestCompletionCore(v13, v16, v17);
  }
  return v18;
}
