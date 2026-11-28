/*
 * XREFs of CheckConnectBypass @ 0x14008A460
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall CheckConnectBypass(__int64 a1, __int16 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v5; // r14
  bool v7; // zf
  __int8 v9; // al
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  void *v12; // rax
  void *v13; // rcx
  __int64 v14; // rax
  __int64 result; // rax
  __int64 v16; // rbx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // [rsp+28h] [rbp-38h] BYREF
  __m256i v20; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-8h] BYREF
  int v22; // [rsp+80h] [rbp+20h] BYREF

  v20.m256i_i8[23] = 0;
  *(__int64 *)((char *)&v20.m256i_i64[1] + 3) = 0LL;
  *(_OWORD *)a4 = 0LL;
  *(__int32 *)((char *)&v20.m256i_i32[4] + 3) = 0;
  v5 = 48;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  v7 = *(_WORD *)(a1 + 60) == 2;
  DWORD1(v19) = 0;
  if ( !v7 )
    v5 = 50;
  v9 = *(_BYTE *)(a1 + 40);
  v10 = *(_QWORD *)(a1 + 480);
  v20.m256i_i8[10] = v9;
  v22 = 0;
  v20.m256i_i16[4] = __ROR2__(a2, 8);
  v11 = *(_QWORD **)(a1 + 488);
  *((_QWORD *)&v19 + 1) = *(_QWORD *)(v10 + 16);
  LODWORD(v19) = *(unsigned __int16 *)(v10 + 10);
  v20.m256i_i64[0] = *(_QWORD *)((char *)v11 + 20);
  v12 = &gAleNullSid;
  v13 = (void *)v11[35];
  v21 = 0LL;
  v20.m256i_i64[3] = 0LL;
  if ( v13 )
    v12 = v13;
  v20.m256i_i64[2] = (__int64)v12;
  v14 = v11[18];
  if ( v14 && (v16 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 32LL), &v20.m256i_u64[3], a3)) != 0
    || (result = KfdCheckConnectBypass(v5, &v19, &v22, a4), (v16 = result) != 0) )
  {
    if ( !v21 || (WfpPoolFree(&v21), v21 = 0LL, v20.m256i_i32[6] = 0, v16) )
      WfpReportError(v16, (int)"CheckConnectBypass");
    return v16;
  }
  else
  {
    if ( !v22 )
    {
      *(_DWORD *)(a4 + 28) |= 8u;
      *(_DWORD *)a4 = 7;
    }
    v17 = *(_OWORD *)v20.m256i_i8;
    *(_OWORD *)a3 = v19;
    v18 = *(_OWORD *)&v20.m256i_u64[2];
    *(_OWORD *)(a3 + 16) = v17;
    *(_QWORD *)&v17 = v21;
    *(_OWORD *)(a3 + 32) = v18;
    *(_QWORD *)(a3 + 48) = v17;
  }
  return result;
}
