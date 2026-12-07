/*
 * XREFs of MiInitializeAllResidentPageBasePfns
 * Callers:
 *     MiCoalesceFreeSmallPages
 *     MiDeleteSectionCluster
 *     MiInitializeDynamicPfns
 *     MxInsertFreePages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiSetFreeZeroPfnCold
 */

char __fastcall MiInitializeAllResidentPageBasePfns(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7)
{
  __int64 v7; // r10
  __int64 v10; // r11
  __int64 v11; // rax
  unsigned __int8 v12; // r9
  __int64 v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rbx
  unsigned __int8 CurrentIrql; // di
  char v17; // r11
  __int8 v18; // cl
  __m128i *v19; // rax
  __int64 v20; // rsi
  int v21; // r15d
  __m128i v22; // xmm1
  __m128i v23; // xmm0
  __m128i v25; // [rsp+20h] [rbp-30h] BYREF
  __m128i v26; // [rsp+30h] [rbp-20h] BYREF
  __m128i v27; // [rsp+40h] [rbp-10h] BYREF
  __int32 v28; // [rsp+98h] [rbp+48h]

  v7 = 0LL;
  v25 = 0LL;
  v10 = 6LL;
  v26 = 0LL;
  v27 = 0LL;
  do
  {
    v25.m128i_i64[v7] = *(_QWORD *)((char *)&unk_140E300F0 + v7 * 8);
    ++v7;
    --v10;
  }
  while ( v10 );
  v11 = a4;
  v12 = ~(_BYTE)a4;
  v13 = MiPageSizes[v11];
  v27.m128i_i64[1] = ((unsigned __int64)*a1 << 43) ^ (v27.m128i_i64[1] ^ ((unsigned __int64)*a1 << 43)) & 0xFFE007FFFFFFFFFFuLL;
  v14 = v12 << 27;
  v27.m128i_i32[1] = v14 ^ (v27.m128i_i32[1] ^ (v12 << 27)) & 0xE7FFFFFF;
  v15 = 48 * a2 - 0x220000000000LL;
  if ( a7 )
  {
    CurrentIrql = 17;
    v26.m128i_i64[1] |= 0x8000000000000000uLL;
  }
  else
  {
    if ( (MiFlags & 0x30) != 0 )
    {
      v26.m128i_i64[1] |= 0x8000000000000000uLL;
    }
    CurrentIrql = KeGetCurrentIrql();
    v14 = 2LL;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  v28 = v27.m128i_i32[0];
  BYTE2(v28) = ((_BYTE)a5 << 6) | v27.m128i_i8[2] & 0x3F;
  v27.m128i_i32[0] = v28;
  v17 = BYTE2(v28);
  v18 = BYTE2(v28) & 0xF8 | 5;
  v27.m128i_i8[2] = v18;
  if ( !a6 )
  {
    MiSetFreeZeroPfnCold((__int64)&v25, 1);
    v18 = v27.m128i_i8[2];
  }
  LOBYTE(v19) = (v17 ^ v18) & 7;
  v27.m128i_i8[2] = (unsigned __int8)v19 ^ v18;
  if ( a3 )
  {
    v20 = v15;
    do
    {
      v21 = 0;
      if ( !a7 && (MiFlags & 0x30) != 0 )
      {
        a5 = 0;
        v21 = 1;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&a5);
          }
          while ( *(__int64 *)(v15 + 24) < 0 );
        }
      }
      v19 = (__m128i *)v15;
      do
      {
        v22 = _mm_loadu_si128(&v26);
        *v19 = _mm_loadu_si128(&v25);
        v23 = _mm_loadu_si128(&v27);
        v19[1] = v22;
        v19[2] = v23;
        v19 += 3;
      }
      while ( v19 != (__m128i *)(v15 + 48) );
      if ( v21 )
      {
        LOBYTE(v19) = -1;
        _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      v20 += 48 * v13;
      v15 = v20;
      a3 -= v13;
    }
    while ( a3 );
  }
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v14) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    LOBYTE(v19) = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return (char)v19;
}
