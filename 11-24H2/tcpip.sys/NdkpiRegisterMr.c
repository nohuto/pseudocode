/*
 * XREFs of NdkpiRegisterMr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppxqp_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiRegisterMr(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  __int64 v10; // rdx
  unsigned __int64 *v11; // rbx
  unsigned int v13; // eax
  unsigned int v14; // edi
  GUID v15; // [rsp+40h] [rbp-58h] BYREF

  v11 = (unsigned __int64 *)PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  if ( !v11 )
  {
    return 3221225626LL;
  }
  *v11 = a5;
  v11[1] = a6;
  if ( dword_140229424 && (unk_1402339C7 & 0x20) != 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a6;
    McTemplateK0ppxqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v10, &v15, a1, a2, a3, a4, a6);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64 (__fastcall *)(), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          a3,
          a4,
          NdkpiRequestCompletion,
          v11);
  v14 = v13;
  if ( v13 != 259 )
  {
    ndkpiRequestCompletionCore(v11, v13, 1);
  }
  return v14;
}
