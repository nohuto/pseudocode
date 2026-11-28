/*
 * XREFs of NdkpiCreateSrq @ 0x1401A87F0
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     McTemplateK0pqqqpxhp_EtwWriteTransfer @ 0x1401A6AD4 (McTemplateK0pqqqpxhp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1401A9D4C (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiCreateSrq(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rbx
  __int16 v17; // cx
  __int64 v18; // rax
  unsigned int v19; // esi
  unsigned int v20; // eax
  __int64 v21; // r9
  unsigned int v22; // edi
  GUID v24; // [rsp+68h] [rbp-60h] BYREF

  v13 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v15 = v13;
  if ( !v13 )
    return 3221225626LL;
  *(_DWORD *)v13 = 10;
  v13[1] = a8;
  v13[3] = a5;
  v13[2] = a9;
  v13[4] = a6;
  if ( dword_140229424 && (byte_1402338A7 & 0x20) != 0 )
  {
    if ( a7 )
    {
      v17 = *((_WORD *)a7 + 4);
      v18 = *a7;
    }
    else
    {
      v17 = 0;
      v18 = 0LL;
    }
    *(_QWORD *)v24.Data4 = 0LL;
    *(_QWORD *)&v24.Data1 = a9;
    v19 = a4;
    McTemplateK0pqqqpxhp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v14, &v24, a1, a2, a3, a4, a6, v18, v17, a9);
  }
  else
  {
    v19 = a4;
  }
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall *)(), _QWORD *, __int64 *, __int64 (__fastcall *)(__int64, __int64, __int64), _QWORD *, _QWORD *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          a3,
          v19,
          NdkpiSrqNotificationCallback,
          v15,
          a7,
          NdkpiCreateCompletion,
          v15,
          a10);
  v22 = v20;
  if ( v20 != 259 )
  {
    LOBYTE(v21) = 1;
    ndkpiCreateCompletionCore(v15, v20, *a10, v21);
  }
  return v22;
}
