/*
 * XREFs of NdkpiCreateConnector @ 0x1401A7D00
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1401A5C8C (McTemplateK0pp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1401A9D4C (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiCreateConnector(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned int v11; // eax
  __int64 v12; // r9
  unsigned int v13; // edi
  GUID v14; // [rsp+30h] [rbp-48h] BYREF

  v8 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v9 = v8;
  if ( !v8 )
    return 3221225626LL;
  *(_DWORD *)v8 = 8;
  v8[1] = a2;
  v8[2] = a3;
  if ( dword_140229424 && (byte_1402338A7 & 0x20) != 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a3;
    McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_CONNECTOR, &v14, a1, a3);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64, __int64), _QWORD *, _QWORD *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          NdkpiCreateCompletion,
          v9,
          a4);
  v13 = v11;
  if ( v11 != 259 )
  {
    LOBYTE(v12) = 1;
    ndkpiCreateCompletionCore(v9, v11, *a4, v12);
  }
  return v13;
}
