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
  __int64 *v5; // rsi
  __int64 *v6; // rdi
  __int64 *v7; // rax
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // rax
  __m128i *v11; // rcx
  __int64 v12; // r8
  __m128i *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // r8d
  __m128i v17; // [rsp+20h] [rbp-48h] BYREF
  __m128 v18; // [rsp+30h] [rbp-38h] BYREF

  v3 = dword_140F0D06C;
  v17 = 0LL;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  PopAcquireRwLockExclusive(&PpmIdlePolicyLock);
  v5 = PpmCurrentProfile;
  v6 = PpmDefaultProfile;
  if ( a1 )
  {
    v6 = a1;
  }
  if ( v6 == (__int64 *)PpmLowPowerProfile )
  {
    v7 = v6;
    v6 = PpmDefaultProfile;
    if ( !PpmPerfMultimediaQosSupported )
    {
      v6 = v7;
    }
  }
  if ( PpmCurrentProfile == v6 )
  {
    PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
  else
  {
    PpmEndProfileAccumulation(PpmCurrentProfile, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    *((_DWORD *)v6 + 7) |= 2u;
    v8 = 2LL;
    *((_DWORD *)v5 + 7) &= ~2u;
    PpmCurrentProfile = v6;
    v9 = 0LL;
    v6[127] = v10;
    do
    {
      if ( v6 != PpmDefaultProfile )
      {
        v11 = &v17;
        v12 = 2LL;
        do
        {
          v11->m128i_i64[0] |= *(unsigned __int64 *)((char *)&v11[2].m128i_u64[1]
                                                   + (_QWORD)&v6[v9]
                                                   + 488 * v3
                                                   - (_QWORD)&v17);
          v11 = (__m128i *)((char *)v11 + 8);
          --v12;
        }
        while ( v12 );
      }
      if ( v5 != PpmDefaultProfile )
      {
        v13 = &v17;
        v14 = 2LL;
        do
        {
          v13->m128i_i64[0] |= *(unsigned __int64 *)((char *)&v13[2].m128i_u64[1]
                                                   + (_QWORD)&v5[v9]
                                                   + 488 * v3
                                                   - (_QWORD)&v17);
          v13 = (__m128i *)((char *)v13 + 8);
          --v14;
        }
        while ( v14 );
      }
      v9 += 2LL;
      --v8;
    }
    while ( v8 );
    v18 = _mm_and_ps(
            (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicySettingGlobalMask),
            (__m128)_mm_loadu_si128(&v17));
    PpmCompareAndApplyPolicySettings(
      (const __m128i *)&v18,
      (__int64)&v5[61 * v3 + 5],
      (__int64)&v6[61 * v3 + 5],
      0,
      v17.m128i_i64[0]);
    PpmEventTraceProfileChange((__int64)v5, (__int64)v6);
    if ( PpmLowPowerProfile )
    {
      if ( v5 == (__int64 *)PpmLowPowerProfile )
      {
        PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v15, v16);
        PpmPostProcessMediaBuffering();
      }
    }
  }
}
