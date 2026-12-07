/*
 * XREFs of NdkpiDeregisterMr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pp_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiDeregisterMr(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 *v6; // rax
  unsigned __int64 *v7; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edi
  GUID v11; // [rsp+30h] [rbp-38h] BYREF

  v6 = (unsigned __int64 *)PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v7 = v6;
  if ( !v6 )
  {
    return 3221225626LL;
  }
  *v6 = a2;
  v6[1] = a3;
  if ( dword_140229424 && (unk_1402338A7 & 0x20) != 0 )
  {
    *(_QWORD *)v11.Data4 = 0LL;
    *(_QWORD *)&v11.Data1 = a3;
    McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DEREGISTER_MR, &v11, a1, a3);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 24LL))(
         a1,
         NdkpiRequestCompletion,
         v7);
  v10 = v9;
  if ( v9 != 259 )
  {
    ndkpiRequestCompletionCore(v7, v9, 1);
  }
  return v10;
}
