/*
 * XREFs of NdkpiModifySrq
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqqp_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiModifySrq(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rbx
  unsigned int v12; // eax
  unsigned int v13; // edi
  GUID v14; // [rsp+40h] [rbp-48h] BYREF

  v9 = (unsigned __int64 *)PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v10 = v9;
  if ( !v9 )
  {
    return 3221225626LL;
  }
  *v9 = a4;
  v9[1] = a5;
  if ( dword_140229424 && (unk_1402339C7 & 0x20) != 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a5;
    McTemplateK0pqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_MODIFY_SRQ, &v14, a1, a2, a3, a5);
  }
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 (__fastcall *)(), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          a3,
          NdkpiRequestCompletion,
          v10);
  v13 = v12;
  if ( v12 != 259 )
  {
    ndkpiRequestCompletionCore(v10, v12, 1);
  }
  return v13;
}
