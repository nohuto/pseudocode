/*
 * XREFs of PpmApplyProfile
 * Callers:
 *     PdcPoPpmApplyProfile
 * Callees:
 *     __security_check_cookie
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PpmAcquireLock
 *     PpmCompareAndApplyPolicySettings
 *     PpmEndProfileAccumulation
 *     PpmEventTraceProfileChange
 *     PpmPostProcessMediaBuffering
 *     PpmReleaseLock
 */

void __fastcall PpmApplyProfile(__int64 *a1, __int64 a2, int a3)
{
  __int64 v3; // rbp
  __int64 v5; // r8
  __int64 *v6; // rsi
  __int64 *v7; // rdi
  __int64 *v8; // rax
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rax
  __m128i *v12; // rcx
  __int64 v13; // r8
  __m128i *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // r8d
  __m128i v18; // [rsp+20h] [rbp-48h] BYREF
  __m128 v19; // [rsp+30h] [rbp-38h] BYREF

  v3 = dword_140F0CECC;
  v18 = 0LL;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  PopAcquireRwLockExclusive(&PpmIdlePolicyLock);
  v6 = PpmCurrentProfile;
  v7 = PpmDefaultProfile;
  if ( a1 )
  {
    v7 = a1;
  }
  if ( v7 == (__int64 *)PpmLowPowerProfile )
  {
    v8 = v7;
    v7 = PpmDefaultProfile;
    if ( !PpmPerfMultimediaQosSupported )
    {
      v7 = v8;
    }
  }
  if ( PpmCurrentProfile == v7 )
  {
    PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
  else
  {
    PpmEndProfileAccumulation(PpmCurrentProfile, *(__int64 *)&SharedUserData.InterruptTime.LowPart, v5);
    *((_DWORD *)v7 + 7) |= 2u;
    v9 = 2LL;
    *((_DWORD *)v6 + 7) &= ~2u;
    PpmCurrentProfile = v7;
    v10 = 0LL;
    v7[127] = v11;
    do
    {
      if ( v7 != PpmDefaultProfile )
      {
        v12 = &v18;
        v13 = 2LL;
        do
        {
          v12->m128i_i64[0] |= *(unsigned __int64 *)((char *)&v12[2].m128i_u64[1]
                                                   + (_QWORD)&v7[v10]
                                                   + 488 * v3
                                                   - (_QWORD)&v18);
          v12 = (__m128i *)((char *)v12 + 8);
          --v13;
        }
        while ( v13 );
      }
      if ( v6 != PpmDefaultProfile )
      {
        v14 = &v18;
        v15 = 2LL;
        do
        {
          v14->m128i_i64[0] |= *(unsigned __int64 *)((char *)&v14[2].m128i_u64[1]
                                                   + (_QWORD)&v6[v10]
                                                   + 488 * v3
                                                   - (_QWORD)&v18);
          v14 = (__m128i *)((char *)v14 + 8);
          --v15;
        }
        while ( v15 );
      }
      v10 += 2LL;
      --v9;
    }
    while ( v9 );
    v19 = _mm_and_ps(
            (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicySettingGlobalMask),
            (__m128)_mm_loadu_si128(&v18));
    PpmCompareAndApplyPolicySettings(
      (const __m128i *)&v19,
      (__int64)&v6[61 * v3 + 5],
      (__int64)&v7[61 * v3 + 5],
      0,
      v18.m128i_i64[0]);
    PpmEventTraceProfileChange((__int64)v6, (__int64)v7);
    if ( PpmLowPowerProfile )
    {
      if ( v6 == (__int64 *)PpmLowPowerProfile )
      {
        PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v16, v17);
        PpmPostProcessMediaBuffering();
      }
    }
  }
}
