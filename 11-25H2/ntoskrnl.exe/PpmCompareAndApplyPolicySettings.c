/*
 * XREFs of PpmCompareAndApplyPolicySettings
 * Callers:
 *     PpmApplyProfile
 *     PpmProfileAcDcUpdate
 * Callees:
 *     __security_check_cookie
 *     PopReleaseRwLock
 *     PpmGetPolicyAction
 *     PpmReapplyIdlePolicy
 *     PpmReapplyPerfPolicy
 *     PpmReleaseLock
 *     RtlCompareMemory
 */

void __fastcall PpmCompareAndApplyPolicySettings(const __m128i *a1, __int64 a2, __int64 a3, char a4)
{
  int v5; // ebx
  unsigned int v6; // r12d
  __m128i v7; // xmm1
  unsigned __int64 *v9; // rdx
  char v10; // r8
  unsigned int i; // ecx
  __int64 v13; // r9
  unsigned int v14; // esi
  unsigned int v15; // r14d
  SIZE_T v16; // rdi
  char *v17; // r8
  unsigned __int64 v18; // rcx
  __m128i v19; // xmm6
  int v20; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v21; // [rsp+24h] [rbp-4Ch]
  __m128i v22; // [rsp+30h] [rbp-40h] BYREF
  __m128i v23; // [rsp+40h] [rbp-30h] BYREF

  v5 = 0;
  v20 = 0;
  v6 = 0;
  if ( PopHeteroSystem && PpmPerfSchedulerDirectedPerfStatesSupported )
  {
    v5 = 4098;
    v20 = 4098;
  }
  if ( a4 )
  {
    v5 |= 2u;
    v20 = v5;
  }
  v22 = 0LL;
  v7 = (__m128i)_mm_and_ps(
                  (__m128)_mm_loadu_si128(a1),
                  (__m128)_mm_loadu_si128((const __m128i *)&PpmPolicySettingGlobalMask));
  v23 = v7;
  if ( v7.m128i_i64[0] | _mm_srli_si128(v7, 8).m128i_u64[0] )
  {
    while ( 1 )
    {
      v21 = 0;
      v9 = (unsigned __int64 *)&v23;
      v10 = 0;
      for ( i = 0; i < 0x80; i += 64 )
      {
        if ( _BitScanForward64((unsigned __int64 *)&v13, *v9) )
        {
          v10 = 1;
          v6 = i + v13;
        }
        ++v9;
      }
      v21 = v6;
      if ( !v10 )
      {
        break;
      }
      v14 = 0;
      v23.m128i_i64[(unsigned __int64)v6 >> 6] &= ~(1LL << (v6 & 0x3F));
      v15 = ((*((_BYTE *)&PpmPolicyConfigTable + 40 * v6 + 37) & 4) != 0) + 1;
      do
      {
        v16 = LODWORD((&PpmPolicyConfigTable)[5 * v6 + 4]);
        v17 = &(&PpmPolicyConfigTable)[5 * v6 + 3][v14 * LODWORD((&PpmPolicyConfigTable)[5 * v6 + 4])];
        if ( RtlCompareMemory(&v17[a2], &v17[a3], v16) != v16 )
        {
          v18 = *((unsigned __int8 *)&PpmPolicyConfigTable + 40 * v6 + 36);
          v22.m128i_i64[v18 >> 6] |= 1LL << (v18 & 0x3F);
        }
        ++v14;
      }
      while ( v14 < v15 );
      v6 = v21;
    }
    v5 = v20;
    v19 = (__m128i)_mm_or_ps((__m128)0LL, (__m128)_mm_loadu_si128(&v22));
    if ( v19.m128i_i64[0] | _mm_srli_si128(v19, 8).m128i_u64[0] )
    {
      PpmGetPolicyAction(&v22, &v20);
      v5 = v20;
    }
  }
  if ( (v5 & 1) != 0 )
  {
    PpmReapplyIdlePolicy();
    v5 &= ~1u;
    v20 = v5;
  }
  PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  if ( (_WORD)v5 )
  {
    PpmReapplyPerfPolicy(&v20);
  }
  else
  {
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
}
