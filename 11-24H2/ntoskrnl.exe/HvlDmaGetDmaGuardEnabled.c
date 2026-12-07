/*
 * XREFs of HvlDmaGetDmaGuardEnabled
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlDmaGetDmaGuardEnabled(_BYTE *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  _BYTE *v6; // rsi
  unsigned __int16 v7; // bx
  __int128 v9; // [rsp+20h] [rbp-E8h] BYREF
  __m256i v10; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A8h]
  _BYTE v12[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v13[2064]; // [rsp+88h] [rbp-80h] BYREF

  LODWORD(v11) = 0;
  v10.m256i_i32[0] = 0;
  memset(&v10.m256i_u64[1], 0, 24);
  v2 = HvlpAcquireHypercallPage((__int64)&v10.m256i_i64[1], 1, (__int64)v12, 16LL, 0LL, 0LL, 0LL);
  v3 = HvlpAcquireHypercallPage((__int64)&v9 + 8, 2, (__int64)v13, 1032LL);
  v4 = v10.m256i_i64[0];
  v5 = v11;
  *(_OWORD *)v2 = 0LL;
  *(_DWORD *)v2 = 20;
  v6 = v3;
  v7 = HvcallInitiateHypercall(123LL, v5, v4);
  if ( !v7 )
  {
    *a1 = *v6;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v9 + 2);
  HvlpReleaseHypercallPage(&v10.m256i_u32[2]);
  return HvlpHvToNtStatus(v7);
}
