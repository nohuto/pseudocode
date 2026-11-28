/*
 * XREFs of __std_remove_4 @ 0x180010FE0
 * Callers:
 *     ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@H@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@V10@V10@AEBH@Z @ 0x18010BB70 (--$remove@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@H@std@@YA-AV-$_.c)
 * Callees:
 *     <none>
 */

__m128i *__fastcall _std_remove_4(const __m128i *a1, const __m128i *_RDX, unsigned int a3)
{
  unsigned __int64 v4; // r10
  const __m128i *v6; // r11
  const __m128i *v12; // r10
  __m128i v16; // xmm2
  const __m128i *v17; // r10
  __m128i v18; // xmm1
  unsigned int v19; // edx

  v4 = (char *)_RDX - (char *)a1;
  _EBX = a3;
  v6 = _RDX;
  _R9 = (__m128i *)a1;
  if ( (_isa_enabled & 0x20) != 0 && v4 >= 0x20 )
  {
    __asm
    {
      vmovd   xmm3, ebx
      vpshufd xmm3, xmm3, 0
    }
    _R8 = &_ImageBase;
    __asm { vinsertf128 ymm3, ymm3, xmm3, 1 }
    v12 = (const __m128i *)((char *)a1 + (v4 & 0xFFFFFFFFFFFFFFE0uLL));
    do
    {
      __asm
      {
        vpcmpeqd ymm0, ymm3, ymmword ptr [rcx]
        vmovmskps edx, ymm0
        vpmovzxbd ymm1, ds:rva qword_1802D6DC0[r8+rdx*8]
        vpermd  ymm2, ymm1, ymmword ptr [rcx]
        vmovdqu ymmword ptr [r9], ymm2
      }
      a1 += 2;
      _R9 = (__m128i *)((char *)_R9 + byte_1802D75C0[(_QWORD)_RDX]);
    }
    while ( a1 != v12 );
    __asm { vzeroupper }
  }
  else if ( (_isa_enabled & 4) != 0 && v4 >= 0x10 )
  {
    v16 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a3), 0);
    v17 = (const __m128i *)((char *)a1 + (v4 & 0xFFFFFFFFFFFFFFF0uLL));
    do
    {
      v18 = _mm_loadu_si128(a1++);
      v19 = _mm_movemask_ps((__m128)_mm_cmpeq_epi32(v18, v16));
      *_R9 = _mm_shuffle_epi8(v18, _mm_loadu_si128((const __m128i *)&xmmword_1802D6CB0[v19]));
      _R9 = (__m128i *)((char *)_R9 + byte_1802D6DB0[v19]);
    }
    while ( a1 != v17 );
  }
  for ( ; a1 != v6; a1 = (const __m128i *)((char *)a1 + 4) )
  {
    if ( a1->m128i_i32[0] != _EBX )
    {
      _R9->m128i_i32[0] = a1->m128i_i32[0];
      _R9 = (__m128i *)((char *)_R9 + 4);
    }
  }
  return _R9;
}
