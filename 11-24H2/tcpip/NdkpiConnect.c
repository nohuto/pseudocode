/*
 * XREFs of NdkpiConnect @ 0x1401A7A10
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer @ 0x1401A6520 (McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1401AA0BC (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiConnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  _QWORD *v14; // rbx
  __int64 v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // r8
  unsigned int v19; // edi
  GUID v22; // [rsp+90h] [rbp-68h] BYREF

  v14 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  if ( !v14 )
    return 3221225626LL;
  *v14 = a11;
  v14[1] = a12;
  if ( dword_140229424 && (byte_1402339C7 & 0x20) != 0 )
  {
    *(_QWORD *)&v22.Data1 = a12;
    v16 = a3;
    *(_QWORD *)v22.Data4 = 0LL;
    McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONNECT,
      &v22,
      a1,
      a2,
      a4,
      a3,
      a6,
      a5,
      a7,
      a8,
      a12,
      0LL,
      a10);
  }
  else
  {
    v16 = a3;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          v16,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          NdkpiRequestCompletion,
          v14);
  v19 = v17;
  if ( v17 != 259 )
  {
    LOBYTE(v18) = 1;
    ndkpiRequestCompletionCore(v14, v17, v18);
  }
  return v19;
}
