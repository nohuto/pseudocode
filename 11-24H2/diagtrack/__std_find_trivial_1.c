/*
 * XREFs of __std_find_trivial_1 @ 0x18019D510
 * Callers:
 *     ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1801A2A90 (-find@StringPiece@re2@@QEBA_KD_K@Z.c)
 * Callees:
 *     <none>
 */

const __m128i *__fastcall _std_find_trivial_1(const __m128i *a1, const __m128i *a2, char a3)
{
  signed __int64 v5; // r9
  const __m128i *v7; // r10
  unsigned __int64 v14; // r9
  const __m128i *v15; // r10
  __m128i v16; // xmm1
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __int64 v19; // rax

  v5 = (char *)a2 - (char *)a1;
  if ( (((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL) != 0 && (_isa_enabled & 0x20) != 0 )
  {
    _EAX = a3;
    v7 = (const __m128i *)((char *)a1 + (((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL));
    __asm
    {
      vmovd   xmm2, eax
      vpxor   xmm0, xmm0, xmm0
      vpshufb xmm2, xmm2, xmm0
      vinsertf128 ymm2, ymm2, xmm2, 1
    }
    while ( 1 )
    {
      __asm
      {
        vpcmpeqb ymm1, ymm2, ymmword ptr [rcx]
        vpmovmskb eax, ymm1
      }
      if ( _EAX )
        break;
      a1 += 2;
      if ( a1 == v7 )
      {
        v5 &= 0x1Fu;
        __asm { vzeroupper }
        goto LABEL_7;
      }
    }
    __asm
    {
      vzeroupper
      tzcnt   eax, eax
    }
    return (const __m128i *)((char *)a1 + _EAX);
  }
  else
  {
LABEL_7:
    v14 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v14 )
    {
      v15 = (const __m128i *)((char *)a1 + v14);
      v16 = _mm_cvtsi32_si128(a3);
      v17 = _mm_unpacklo_epi8(v16, v16);
      v18 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v17, v17), 0);
      while ( 1 )
      {
        LODWORD(v19) = _mm_movemask_epi8(_mm_cmpeq_epi8(_mm_loadu_si128(a1), v18));
        if ( (_DWORD)v19 )
          break;
        if ( ++a1 == v15 )
          goto LABEL_11;
      }
      _BitScanForward((unsigned int *)&v19, v19);
      return (const __m128i *)((char *)a1 + v19);
    }
    else
    {
LABEL_11:
      while ( a1 != a2 )
      {
        if ( a1->m128i_i8[0] == a3 )
          break;
        a1 = (const __m128i *)((char *)a1 + 1);
      }
      return a1;
    }
  }
}
