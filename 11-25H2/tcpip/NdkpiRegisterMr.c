/*
 * XREFs of NdkpiRegisterMr @ 0x1401A9840
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     McTemplateK0ppxqp_EtwWriteTransfer @ 0x1401A65E8 (McTemplateK0ppxqp_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1401A9F0C (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiRegisterMr(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // edi
  GUID v16; // [rsp+40h] [rbp-58h] BYREF

  v11 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  if ( !v11 )
    return 3221225626LL;
  *v11 = a5;
  v11[1] = a6;
  if ( dword_140229424 && (byte_1402338A7 & 0x20) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a6;
    McTemplateK0ppxqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v10, &v16, a1, a2, a3, a4, a6);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          a3,
          a4,
          NdkpiRequestCompletion,
          v11);
  v15 = v13;
  if ( v13 != 259 )
  {
    LOBYTE(v14) = 1;
    ndkpiRequestCompletionCore(v11, v13, v14);
  }
  return v15;
}
