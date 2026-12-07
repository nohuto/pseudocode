/*
 * XREFs of HvlQueryHypervisorTscAdjustment
 * Callers:
 *     PopSstDiagInitializeResumeTimer
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     VslQueryTscAdjustment
 */

__int64 HvlQueryHypervisorTscAdjustment()
{
  __int64 v0; // rdi
  _QWORD *v2; // rbx
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 *v6; // rsi
  _QWORD v7[3]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v8; // [rsp+38h] [rbp-D0h]
  __m256i v9; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+60h] [rbp-A8h]
  _BYTE v11[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v12[2064]; // [rsp+88h] [rbp-80h] BYREF

  v0 = 0LL;
  if ( VslVsmEnabled && (HvlpFlags & 2) == 0 )
  {
    return VslQueryTscAdjustment();
  }
  LODWORD(v10) = 0;
  v8 = 0LL;
  v9.m256i_i32[0] = 0;
  memset(&v9.m256i_u64[1], 0, 24);
  *(_OWORD *)&v7[1] = 0LL;
  if ( (HvlpRootFlags & 1) == 0 )
  {
    return 0LL;
  }
  v2 = HvlpAcquireHypercallPage((__int64)&v9.m256i_i64[1], 1, (__int64)v11, 16LL, v7[1], v7[2], v8);
  v3 = HvlpAcquireHypercallPage((__int64)&v7[1], 2, (__int64)v12, 1032LL);
  v4 = v9.m256i_i64[0];
  v5 = v10;
  v6 = v3;
  *(_DWORD *)v2 = 9;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123LL, v5, v4) )
  {
    v0 = *v6;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v7[1]);
  HvlpReleaseHypercallPage(&v9.m256i_u32[2]);
  return v0;
}
