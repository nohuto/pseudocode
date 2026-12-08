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

void __fastcall PpmCompareAndApplyPolicySettings(const __m128i *a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  int v5; // ebx
  unsigned int v9; // r12d
  __m128i v10; // xmm1
  __int64 v11; // rbx
  unsigned __int64 *v12; // rdx
  char v13; // r8
  unsigned int i; // ecx
  __int64 v16; // r9
  unsigned int v17; // r14d
  unsigned int v18; // esi
  SIZE_T v19; // rdi
  char *v20; // r8
  unsigned __int64 v21; // rcx
  __m128i v22; // xmm6
  int v23; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v24; // [rsp+24h] [rbp-4Ch]
  __int64 v25; // [rsp+28h] [rbp-48h]
  __m128i v26; // [rsp+30h] [rbp-40h] BYREF
  __m128i v27; // [rsp+40h] [rbp-30h] BYREF

  v25 = a3;
  v5 = 0;
  v23 = 0;
  v9 = 0;
  if ( PopHeteroSystem && PpmPerfSchedulerDirectedPerfStatesSupported )
  {
    v5 = 4098;
    v23 = 4098;
  }
  if ( (unsigned int)Feature_DisableUserPresenceQosByPolicy__private_IsEnabledDeviceUsageNoInline() && a4 )
  {
    v5 |= 2u;
    v23 = v5;
  }
  v26 = 0LL;
  v10 = (__m128i)_mm_and_ps(
                   (__m128)_mm_loadu_si128(a1),
                   (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicySettingGlobalMask));
  v27 = v10;
  if ( v10.m128i_i64[0] | _mm_srli_si128(v10, 8).m128i_u64[0] )
  {
    v11 = v25;
    while ( 1 )
    {
      v24 = 0;
      v12 = (unsigned __int64 *)&v27;
      v13 = 0;
      for ( i = 0; i < 0x80; i += 64 )
      {
        if ( _BitScanForward64((unsigned __int64 *)&v16, *v12) )
        {
          v13 = 1;
          v9 = i + v16;
        }
        ++v12;
      }
      v24 = v9;
      if ( !v13 )
      {
        break;
      }
      v27.m128i_i64[(unsigned __int64)v9 >> 6] &= ~(1LL << (v9 & 0x3F));
      v17 = ((*((_BYTE *)&PpmPolicyConfigTable + 40 * v9 + 37) & 4) != 0) + 1;
      v18 = 0;
      do
      {
        v19 = LODWORD((&PpmPolicyConfigTable)[5 * v9 + 4]);
        v20 = &(&PpmPolicyConfigTable)[5 * v9 + 3][v18 * LODWORD((&PpmPolicyConfigTable)[5 * v9 + 4])];
        if ( RtlCompareMemory(&v20[a2], &v20[v11], v19) != v19 )
        {
          v21 = *((unsigned __int8 *)&PpmPolicyConfigTable + 40 * v9 + 36);
          v26.m128i_i64[v21 >> 6] |= 1LL << (v21 & 0x3F);
        }
        ++v18;
      }
      while ( v18 < v17 );
      v9 = v24;
    }
    v5 = v23;
    v22 = (__m128i)_mm_or_ps((__m128)0LL, (__m128)_mm_loadu_si128(&v26));
    if ( v22.m128i_i64[0] | _mm_srli_si128(v22, 8).m128i_u64[0] )
    {
      PpmGetPolicyAction(&v26, &v23);
      v5 = v23;
    }
  }
  if ( (v5 & 1) != 0 )
  {
    PpmReapplyIdlePolicy();
    v5 &= ~1u;
    v23 = v5;
  }
  PopReleaseRwLock((UNICODE_STRING *)&PpmIdlePolicyLock);
  if ( (_WORD)v5 )
  {
    PpmReapplyPerfPolicy(&v23);
  }
  else
  {
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
}
