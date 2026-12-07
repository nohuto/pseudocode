/*
 * XREFs of wmemchr
 * Callers:
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 * Callees:
 *     <none>
 */

wchar_t *__cdecl wmemchr(const wchar_t *S, wchar_t C, size_t N)
{
  size_t v4; // r9
  size_t v11; // rax
  __m128i v12; // xmm1
  size_t v13; // rax
  __m128i v14; // xmm1
  wchar_t *result; // rax
  unsigned int v16; // eax
  size_t v17; // rax
  unsigned __int8 v18; // cl
  __int64 v19; // [rsp+20h] [rbp+0h] BYREF

  _RBP = (unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFE0uLL;
  v4 = 0LL;
  _RCX = (const __m128i *)L"/\\";
  if ( Avx2WmemEnabledWeakValue && N >= 0x10 )
  {
    _XMM0 = _mm_cvtsi32_si128(C);
    __asm
    {
      vpbroadcastw ymm0, xmm0
      vmovdqu [rbp+40h+var_20], ymm0
      vzeroupper
    }
    while ( 1 )
    {
      __asm
      {
        vmovdqu ymm0, ymmword ptr [rcx]
        vpcmpeqw ymm1, ymm0, [rbp+40h+var_20]
        vpmovmskb eax, ymm1
      }
      if ( _EAX )
      {
        break;
      }
      _RCX += 2;
      v11 = v4 + 32;
      v4 += 16LL;
      __asm { vzeroupper }
      if ( v11 > N )
      {
        goto LABEL_6;
      }
    }
    _BitScanForward(&_EAX, _EAX);
    result = &asc_1400C63AC[v4 + (_EAX >> 1)];
    __asm { vzeroupper }
  }
  else
  {
LABEL_6:
    if ( v4 + 4 > N )
    {
      goto LABEL_20;
    }
    v12 = _mm_cvtsi32_si128((__int16)C);
    v13 = v4 + 8;
    v14 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v12, v12), 0);
    while ( v13 <= N )
    {
      LOWORD(v16) = _mm_movemask_epi8(_mm_cmpeq_epi16(_mm_loadu_si128(_RCX), v14));
      if ( (_WORD)v16 )
      {
        v16 = (unsigned __int16)v16;
        goto LABEL_16;
      }
      v17 = v4;
      ++_RCX;
      v4 += 8LL;
      v13 = v17 + 16;
    }
    if ( v4 + 4 > N )
    {
      goto LABEL_20;
    }
    v18 = _mm_movemask_epi8(_mm_cmpeq_epi16(_mm_loadl_epi64(_RCX), v14));
    if ( v18 )
    {
      v16 = v18;
LABEL_16:
      _BitScanForward(&v16, v16);
      return &asc_1400C63AC[v4 + (v16 >> 1)];
    }
    v4 += 4LL;
LABEL_20:
    while ( v4 < N )
    {
      result = &asc_1400C63AC[v4];
      if ( *result == C )
      {
        return result;
      }
      ++v4;
    }
    return 0LL;
  }
  return result;
}
