/*
 * XREFs of NdkpiCreateQp
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppppqqqqpp_EtwWriteTransfer
 *     ndkpiCreateCompletionCore
 *     PplAllocateFromLookasideList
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
        __int64 *a12)
{
  _QWORD *v13; // rax
  __int64 v14; // rbx
  __int64 v16; // rdi
  unsigned int v17; // eax
  unsigned int v18; // edi
  GUID v22; // [rsp+88h] [rbp-60h] BYREF

  v13 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v14 = (__int64)v13;
  if ( !v13 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v13 = 2;
  v13[1] = a10;
  v13[2] = a11;
  if ( dword_140229424 && (unk_1402339C7 & 0x20) != 0 )
  {
    *(_QWORD *)&v22.Data1 = a11;
    v16 = a2;
    *(_QWORD *)v22.Data4 = 0LL;
    McTemplateK0ppppqqqqpp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_QP,
      &v22,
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
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, int, int, void (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 40LL))(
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
  v18 = v17;
  if ( v17 != 259 )
  {
    ndkpiCreateCompletionCore(v14, v17, *a12, 1);
  }
  return v18;
}
