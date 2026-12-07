/*
 * XREFs of NdkpiCreateSharedEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqbr1p_EtwWriteTransfer
 *     ndkpiCreateCompletionCore
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiCreateSharedEndpoint(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  _QWORD *v10; // rax
  __int64 v11; // rbx
  unsigned int v13; // eax
  unsigned int v14; // edi
  GUID v15; // [rsp+40h] [rbp-58h] BYREF

  v10 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v11 = (__int64)v10;
  if ( !v10 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v10 = 7;
  v10[1] = a4;
  v10[2] = a5;
  if ( dword_140229424 && (unk_1402338A7 & 0x20) != 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a5;
    McTemplateK0pqbr1p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_SHARED_ENDPOINT,
      &v15,
      a1,
      a3,
      a2,
      a5);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, void (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          a3,
          NdkpiCreateCompletion,
          v11,
          a6);
  v14 = v13;
  if ( v13 != 259 )
  {
    ndkpiCreateCompletionCore(v11, v13, *a6, 1);
  }
  return v14;
}
