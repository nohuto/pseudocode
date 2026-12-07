/*
 * XREFs of PopBatteryUpdateCompositeInformation
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     DbgPrintEx
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopResetCurrentPolicies
 */

void PopBatteryUpdateCompositeInformation()
{
  __int64 v0; // rcx
  __m128i v1; // xmm2
  unsigned int v2; // r10d
  int v3; // r8d
  unsigned int v4; // r11d
  unsigned __int32 v5; // ebx
  int v6; // edx
  int v7; // r9d
  int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  __m128i v11; // [rsp+50h] [rbp-30h]
  __m128i v12; // [rsp+60h] [rbp-20h]

  v0 = qword_140F0C570;
  v1 = 0LL;
  v12 = 0LL;
  v2 = 0;
  v3 = 0;
  v11 = 0LL;
  if ( (__int64 *)qword_140F0C570 == &qword_140F0C570 )
  {
    v7 = _mm_cvtsi128_si32((__m128i)0LL);
    v6 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
  }
  else
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do
    {
      v7 |= *(_DWORD *)(v0 + 48);
      v8 = *(_DWORD *)(v0 + 60);
      if ( v8 != -1 )
      {
        v6 += v8;
        v11.m128i_i32[3] = v6;
      }
      v9 = *(_DWORD *)(v0 + 64);
      if ( v9 != -1 )
      {
        v3 += v9;
      }
      if ( v5 < *(_DWORD *)(v0 + 68) )
      {
        v5 = *(_DWORD *)(v0 + 68);
      }
      if ( v2 < *(_DWORD *)(v0 + 72) )
      {
        v2 = *(_DWORD *)(v0 + 72);
      }
      v10 = *(_DWORD *)(v0 + 76);
      v0 = *(_QWORD *)v0;
      if ( v4 < v10 )
      {
        v4 = v10;
      }
    }
    while ( (__int64 *)v0 != &qword_140F0C570 );
    v11.m128i_i32[0] = v7;
    v1 = v11;
    v12.m128i_i64[1] = __PAIR64__(v4, v2);
    v12.m128i_i32[1] = v5;
  }
  dword_140F0C5D0 = 0;
  xmmword_140F0C5B0 = (__int128)v1;
  if ( !v3 )
  {
    v3 = v6;
  }
  v12.m128i_i32[0] = v3;
  xmmword_140F0C5C0 = (__int128)v12;
  DbgPrintEx(
    0x92u,
    2u,
    "\n"
    "Composite Information\n"
    "|-- Capabilities        = 0x%08x\n"
    "|-- DesignedCapacity    = %u\n"
    "|-- FullChargedCapacity = %u\n"
    "|-- DefaultAlert1       = %u\n"
    "|-- DefaultAlert2       = %u\n"
    "|-- CriticalBias        = %u\n",
    v7,
    _mm_srli_si128(v1, 8).m128i_i32[1],
    v3,
    v12.m128i_i32[1],
    v2,
    _mm_srli_si128(v12, 8).m128i_i32[1]);
  PopAcquirePolicyLock();
  if ( byte_140F0D15F )
  {
    byte_140F0D15F = 0;
    PopResetCurrentPolicies();
  }
  PopReleasePolicyLock();
}
