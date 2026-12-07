/*
 * XREFs of NdkpiConnect
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplAllocateFromLookasideList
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
        unsigned __int64 a11,
        unsigned __int64 a12)
{
  unsigned __int64 *v14; // rbx
  __int64 v16; // rdi
  unsigned int v17; // eax
  unsigned int v18; // edi
  GUID v21; // [rsp+90h] [rbp-68h] BYREF

  v14 = (unsigned __int64 *)PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  if ( !v14 )
  {
    return 3221225626LL;
  }
  *v14 = a11;
  v14[1] = a12;
  if ( dword_140229424 && (unk_1402338A7 & 0x20) != 0 )
  {
    *(_QWORD *)&v21.Data1 = a12;
    v16 = a3;
    *(_QWORD *)v21.Data4 = 0LL;
    McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONNECT,
      &v21,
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
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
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
  v18 = v17;
  if ( v17 != 259 )
  {
    ndkpiRequestCompletionCore(v14, v17, 1);
  }
  return v18;
}
