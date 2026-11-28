/*
 * XREFs of __std_min_8u @ 0x1801FE250
 * Callers:
 *     ??$min@_KU?$less@X@std@@@std@@YA_KV?$initializer_list@_K@0@U?$less@X@0@@Z @ 0x1801FC384 (--$min@_KU-$less@X@std@@@std@@YA_KV-$initializer_list@_K@0@U-$less@X@0@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall _std_min_8u(const __m128i *a1, unsigned __int64 *a2, __int64 a3, double a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 result; // rax
  __m128i v7; // xmm2
  __m128i si128; // xmm3
  const __m128i *v9; // rax
  const __m128i *v10; // rcx
  __m128i i; // xmm2
  __m128i v12; // xmm1
  __m128i v13; // xmm1
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned __int64 *j; // rdx
  unsigned __int64 v17; // rcx

  v5 = (char *)a2 - (char *)a1;
  if ( (unsigned __int64)((char *)a2 - (char *)a1) < 0x20 )
  {
    if ( v5 < 0x10 )
      goto LABEL_15;
  }
  else if ( (_isa_enabled & 0x20) != 0 )
  {
    return anonymous_namespace_::__std_minmax_impl_1__anonymous_namespace_::_Minmax_traits_8_avx_0_(
             (__int64)a1,
             a2,
             (__int64)a2,
             a4);
  }
  if ( (_isa_enabled & 4) != 0 )
  {
    v7 = _mm_loadu_si128(a1);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1803CBD90);
    v9 = (const __m128i *)((char *)a1 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
    v10 = a1 + 1;
    for ( i = _mm_sub_epi64(v7, si128); v10 != v9; i = _mm_blendv_epi8(i, v13, _mm_cmpgt_epi64(i, v13)) )
    {
      v12 = _mm_loadu_si128(v10++);
      v13 = _mm_sub_epi64(v12, si128);
    }
    v14 = _mm_srli_si128(i, 8).m128i_u64[0];
    if ( v14 >= i.m128i_i64[0] )
      v14 = i.m128i_i64[0];
    for ( result = v14 + 0x8000000000000000uLL; v10 != (const __m128i *)a2; result = v15 )
    {
      v15 = v10->m128i_i64[0];
      if ( v10->m128i_i64[0] >= result )
        v15 = result;
      v10 = (const __m128i *)((char *)v10 + 8);
    }
    return result;
  }
LABEL_15:
  result = a1->m128i_i64[0];
  for ( j = &a1->m128i_u64[1]; j != a2; result = v17 )
  {
    v17 = *j;
    if ( *j >= result )
      v17 = result;
    ++j;
  }
  return result;
}
