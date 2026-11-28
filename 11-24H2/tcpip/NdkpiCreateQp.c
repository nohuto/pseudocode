/*
 * XREFs of NdkpiCreateQp @ 0x1401A8520
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     McTemplateK0ppppqqqqpp_EtwWriteTransfer @ 0x1401A5FDC (McTemplateK0ppppqqqqpp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1401A9EFC (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiCreateQp(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        _QWORD *a12)
{
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  __int64 v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // edi
  GUID v23; // [rsp+88h] [rbp-60h] BYREF

  v13 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v14 = v13;
  if ( !v13 )
    return 3221225626LL;
  *(_DWORD *)v13 = 2;
  v13[1] = a10;
  v13[2] = a11;
  if ( dword_140229424 && (byte_1402339C7 & 0x20) != 0 )
  {
    *(_QWORD *)&v23.Data1 = a11;
    v16 = a2;
    *(_QWORD *)v23.Data4 = 0LL;
    McTemplateK0ppppqqqqpp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_QP,
      &v23,
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a11,
      0LL);
  }
  else
  {
    v16 = a2;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, int, int, __int64 (__fastcall *)(__int64, __int64, __int64), _QWORD *, _QWORD *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          v16,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          NdkpiCreateCompletion,
          v14,
          a12);
  v19 = v17;
  if ( v17 != 259 )
  {
    LOBYTE(v18) = 1;
    ndkpiCreateCompletionCore(v14, v17, *a12, v18);
  }
  return v19;
}
