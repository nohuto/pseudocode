/*
 * XREFs of HvlpQueryHypervisorSchedulerType
 * Callers:
 *     HvlpDetermineEnlightenments
 *     HvlPhase2Initialize
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 HvlpQueryHypervisorSchedulerType()
{
  unsigned int v0; // edi
  _QWORD *v1; // rbx
  unsigned int *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  unsigned int *v5; // rsi
  __int128 v7; // [rsp+20h] [rbp-E8h] BYREF
  __m256i v8; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+60h] [rbp-A8h]
  _BYTE v10[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v11[2064]; // [rsp+88h] [rbp-80h] BYREF

  LODWORD(v9) = 0;
  memset(&v8.m256i_u64[1], 0, 24);
  v8.m256i_i32[0] = 0;
  v0 = 0;
  v1 = HvlpAcquireHypercallPage((__int64)&v8.m256i_i64[1], 1, (__int64)v10, 16LL, 0LL, 0LL, 0LL);
  v2 = (unsigned int *)HvlpAcquireHypercallPage((__int64)&v7 + 8, 2, (__int64)v11, 1032LL);
  v3 = v8.m256i_i64[0];
  v4 = v9;
  v5 = v2;
  *(_DWORD *)v1 = 15;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123LL, v4, v3) )
  {
    v0 = *v5;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v7 + 2);
  HvlpReleaseHypercallPage(&v8.m256i_u32[2]);
  return v0;
}
