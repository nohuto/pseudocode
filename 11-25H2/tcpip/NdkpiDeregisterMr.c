/*
 * XREFs of NdkpiDeregisterMr @ 0x1401A8980
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1401A5C8C (McTemplateK0pp_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1401A9F0C (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiDeregisterMr(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // edi
  GUID v12; // [rsp+30h] [rbp-38h] BYREF

  v6 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v7 = v6;
  if ( !v6 )
    return 3221225626LL;
  *v6 = a2;
  v6[1] = a3;
  if ( dword_140229424 && (byte_1402338A7 & 0x20) != 0 )
  {
    *(_QWORD *)v12.Data4 = 0LL;
    *(_QWORD *)&v12.Data1 = a3;
    McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DEREGISTER_MR, &v12, a1, a3);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 24LL))(
         a1,
         NdkpiRequestCompletion,
         v7);
  v11 = v9;
  if ( v9 != 259 )
  {
    LOBYTE(v10) = 1;
    ndkpiRequestCompletionCore(v7, v9, v10);
  }
  return v11;
}
