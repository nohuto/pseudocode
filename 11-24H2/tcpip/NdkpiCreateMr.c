/*
 * XREFs of NdkpiCreateMr @ 0x1401A8230
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x14013FDE0 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1401A9EFC (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiCreateMr(__int64 a1, unsigned __int8 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v8; // r15d
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  unsigned int v13; // eax
  __int64 v14; // r9
  unsigned int v15; // edi
  GUID v16; // [rsp+30h] [rbp-48h] BYREF

  v8 = a2;
  v9 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v11 = v9;
  if ( !v9 )
    return 3221225626LL;
  *(_DWORD *)v9 = 4;
  v9[1] = a3;
  v9[2] = a4;
  if ( dword_140229424 && (byte_1402339C7 & 0x20) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a4;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_MR, &v16, a1, v8, a4);
  }
  LOBYTE(v10) = v8;
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(__int64, __int64, __int64), _QWORD *, _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          v10,
          NdkpiCreateCompletion,
          v11,
          a5);
  v15 = v13;
  if ( v13 != 259 )
  {
    LOBYTE(v14) = 1;
    ndkpiCreateCompletionCore(v11, v13, *a5, v14);
  }
  return v15;
}
