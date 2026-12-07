/*
 * XREFs of NdkpiBuildLAM
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppxppq_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiBuildLAM(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        int *a7,
        __int64 a8)
{
  unsigned int v12; // edi
  unsigned __int64 *v14; // rax
  __int64 v15; // rdx
  unsigned __int64 *v16; // rbx
  int v17; // eax
  unsigned int v18; // eax
  GUID v19; // [rsp+58h] [rbp-60h] BYREF

  if ( (unk_1402338A7 & 0x20) == 0 )
  {
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  }
  v14 = (unsigned __int64 *)PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v16 = v14;
  if ( v14 )
  {
    *v14 = a4;
    v14[1] = a5;
    if ( dword_140229424 && (unk_1402338A7 & 0x20) != 0 )
    {
      v17 = *a7;
      *(_QWORD *)v19.Data4 = 0LL;
      *(_QWORD *)&v19.Data1 = a5;
      McTemplateK0ppxppq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v15, &v19, a1, a2, a3, a5, a6, v17);
    }
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall *)(), unsigned __int64 *, __int64, int *, __int64))(*(_QWORD *)(a1 + 16) + 56LL))(
            a1,
            a2,
            a3,
            NdkpiRequestCompletion,
            v16,
            a6,
            a7,
            a8);
    v12 = v18;
    if ( v18 != 259 )
    {
      ndkpiRequestCompletionCore(v16, v18, 1);
    }
    return v12;
  }
  return 3221225626LL;
}
