/*
 * XREFs of PpmCompareAndApplyPolicySettings
 * Callers:
 *     PpmApplyProfile
 *     PpmProfileAcDcUpdate
 * Callees:
 *     __security_check_cookie
 *     Feature_DisableUserPresenceQosByPolicy__private_IsEnabledDeviceUsageNoInline
 *     PopReleaseRwLock
 *     PpmGetPolicyAction
 *     PpmReapplyIdlePolicy
 *     PpmReapplyPerfPolicy
 *     PpmReleaseLock
 *     RtlCompareMemory
 */

void __fastcall PpmCompareAndApplyPolicySettings(const __m128i *a1, __int64 a2, __int64 a3, char a4)
{
  int v4; // ebx
  unsigned int v8; // r12d
  __m128i v9; // xmm1
  __int64 v10; // rbx
  unsigned __int64 *v11; // rdx
  char v12; // r8
  unsigned int i; // ecx
  __int64 v15; // r9
  unsigned int v16; // r14d
  unsigned int v17; // esi
  SIZE_T v18; // rdi
  char *v19; // r8
  unsigned __int64 v20; // rcx
  __m128i v21; // xmm6
  int v22; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v23; // [rsp+24h] [rbp-4Ch]
  __int64 v24; // [rsp+28h] [rbp-48h]
  __m128i v25; // [rsp+30h] [rbp-40h] BYREF
  __m128i v26; // [rsp+40h] [rbp-30h] BYREF

  v24 = a3;
  v4 = 0;
  v22 = 0;
  v8 = 0;
  if ( PopHeteroSystem && PpmPerfSchedulerDirectedPerfStatesSupported )
  {
    v4 = 4098;
    v22 = 4098;
  }
  if ( (unsigned int)Feature_DisableUserPresenceQosByPolicy__private_IsEnabledDeviceUsageNoInline() && a4 )
  {
    v4 |= 2u;
    v22 = v4;
  }
  v25 = 0LL;
  v9 = (__m128i)_mm_and_ps(
                  (__m128)_mm_loadu_si128(a1),
                  (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicySettingGlobalMask));
  v26 = v9;
  if ( v9.m128i_i64[0] | _mm_srli_si128(v9, 8).m128i_u64[0] )
  {
    v10 = v24;
    while ( 1 )
    {
      v23 = 0;
      v11 = (unsigned __int64 *)&v26;
      v12 = 0;
      for ( i = 0; i < 0x80; i += 64 )
      {
        if ( _BitScanForward64((unsigned __int64 *)&v15, *v11) )
        {
          v12 = 1;
          v8 = i + v15;
        }
        ++v11;
      }
      v23 = v8;
      if ( !v12 )
      {
        break;
      }
      v26.m128i_i64[(unsigned __int64)v8 >> 6] &= ~(1LL << (v8 & 0x3F));
      v16 = ((*((_BYTE *)&PpmPolicyConfigTable + 40 * v8 + 37) & 4) != 0) + 1;
      v17 = 0;
      do
      {
        v18 = LODWORD((&PpmPolicyConfigTable)[5 * v8 + 4]);
        v19 = &(&PpmPolicyConfigTable)[5 * v8 + 3][v17 * LODWORD((&PpmPolicyConfigTable)[5 * v8 + 4])];
        if ( RtlCompareMemory(&v19[a2], &v19[v10], v18) != v18 )
        {
          v20 = *((unsigned __int8 *)&PpmPolicyConfigTable + 40 * v8 + 36);
          v25.m128i_i64[v20 >> 6] |= 1LL << (v20 & 0x3F);
        }
        ++v17;
      }
      while ( v17 < v16 );
      v8 = v23;
    }
    v4 = v22;
    v21 = (__m128i)_mm_or_ps((__m128)0LL, (__m128)_mm_loadu_si128(&v25));
    if ( v21.m128i_i64[0] | _mm_srli_si128(v21, 8).m128i_u64[0] )
    {
      PpmGetPolicyAction(&v25, &v22);
      v4 = v22;
    }
  }
  if ( (v4 & 1) != 0 )
  {
    PpmReapplyIdlePolicy();
    v4 &= ~1u;
    v22 = v4;
  }
  PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  if ( (_WORD)v4 )
  {
    PpmReapplyPerfPolicy(&v22);
  }
  else
  {
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
}
