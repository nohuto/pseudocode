/*
 * XREFs of RtlpHpFreeVA
 * Callers:
 *     RtlpHpHeapAllocate
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NpFreeVirtualMemory
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxDecommit
 *     RtlpHpVaMgrCtxFree
 */

__int64 __fastcall RtlpHpFreeVA(unsigned __int64 *a1, __int64 *a2, int a3, __m128i *a4)
{
  __m128i v4; // xmm1
  char v8; // cl
  __int64 v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // r14d
  unsigned __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // xmm1_8

  v4 = *a4;
  if ( a3 == 0x8000 )
  {
    v13 = (*a1 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v14 = *a1 + *a2 - v13;
    *a1 = v13;
    *a2 = v14;
    if ( !v14 )
    {
      return 0;
    }
    RtlpHpVaMgrCtxFree((__int64)&unk_1801D3998, a1, a2);
    v11 = 0;
  }
  else
  {
    v8 = _mm_cvtsi128_si32(_mm_srli_si128(v4, 1));
    if ( (unsigned __int8)(v8 - 2) <= 2u )
    {
      RtlpHpVaMgrCtxDecommit((__int64)&unk_1801D3998, *a1, *a2);
      v11 = 0;
    }
    else
    {
      v9 = (unsigned __int16)a3 & 0xC000;
      if ( v8 == 5 )
      {
        v15 = _mm_srli_si128(v4, 8).m128i_u64[0];
        v10 = ((__int64 (__fastcall *)(unsigned __int64, __int64, unsigned __int64 *, __int64 *, _DWORD))(v15 ^ *(_QWORD *)(v15 + 16) ^ RtlpHpHeapGlobals))(
                v15 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v15,
                -1LL,
                a1,
                a2,
                v9);
      }
      else
      {
        v10 = NpFreeVirtualMemory(-1LL, (__int64)a1, (__int64)a2, v9);
      }
      v11 = v10;
    }
  }
  if ( (RtlpHpHeapFeatures & 8) != 0 )
  {
    RtlpHpTlLogVAChange(a3, *a2, *a1, v11);
  }
  return v11;
}
