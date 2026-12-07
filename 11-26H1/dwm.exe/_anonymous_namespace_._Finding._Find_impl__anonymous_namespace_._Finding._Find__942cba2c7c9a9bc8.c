/*
 * XREFs of _anonymous_namespace_::_Finding::_Find_impl__anonymous_namespace_::_Finding::_Find_traits_8_0_unsigned___int64_
 * Callers:
 *     __std_find_trivial_8
 * Callees:
 *     <none>
 */

const __m128i *__fastcall anonymous_namespace_::_Finding::_Find_impl__anonymous_namespace_::_Finding::_Find_traits_8_0_unsigned___int64_(
        const __m128i *a1,
        const __m128i *a2,
        unsigned __int64 _R8)
{
  signed __int64 v4; // r9
  const __m128i *v8; // r11
  const __m128i *v11; // r8
  const __m128i *v12; // rdx
  unsigned int v13; // r9d
  const __m128i *result; // rax
  unsigned __int64 v23; // r9
  const __m128i *v24; // r10
  __m128i v25; // xmm1

  v4 = (char *)a2 - (char *)a1;
  if ( (((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL) != 0 && (_isa_enabled & 0x20) != 0 )
  {
    __asm
    {
      vmovq   xmm3, r8
      vpunpcklqdq xmm3, xmm3, xmm3
      vinsertf128 ymm3, ymm3, xmm3, 1
    }
    v8 = (const __m128i *)((char *)a1 + (((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL));
    do
    {
      __asm
      {
        vpcmpeqq ymm1, ymm3, ymmword ptr [rcx]
        vpmovmskb eax, ymm1
      }
      if ( _EAX )
      {
        __asm
        {
          vzeroupper
          tzcnt   eax, eax
        }
        _RAX = (unsigned int)_RAX;
        return (const __m128i *)((char *)a1 + _RAX);
      }
      v11 = a1;
      v12 = a1;
      a1 += 2;
    }
    while ( a1 != v8 );
    v13 = v4 & 0x1C;
    if ( v13 )
    {
      _RAX = (char *)&unk_140012860 - v13;
      __asm
      {
        vmovdqu ymm2, ymmword ptr [rax]
        vpmaskmovd ymm0, ymm2, ymmword ptr [rcx]
        vpcmpeqq ymm1, ymm0, ymm3
        vpand   ymm2, ymm1, ymm2
        vpmovmskb eax, ymm2
      }
      if ( _EAX )
      {
        __asm
        {
          vzeroupper
          tzcnt   eax, eax
        }
        return (const __m128i *)((char *)v12 + _EAX + 32);
      }
      a1 = (const __m128i *)((char *)v11 + (v13 | 0x20LL));
    }
    result = a1;
    __asm { vzeroupper }
  }
  else
  {
    v23 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v23 && (_isa_enabled & 4) != 0 )
    {
      v24 = (const __m128i *)((char *)a1 + v23);
      v25 = _mm_unpacklo_epi64((__m128i)_R8, (__m128i)_R8);
      while ( 1 )
      {
        LODWORD(_RAX) = _mm_movemask_epi8(_mm_cmpeq_epi64(_mm_loadu_si128(a1), v25));
        if ( (_DWORD)_RAX )
        {
          break;
        }
        if ( ++a1 == v24 )
        {
          goto LABEL_22;
        }
      }
      _BitScanForward((unsigned int *)&_RAX, _RAX);
      return (const __m128i *)((char *)a1 + _RAX);
    }
    else
    {
LABEL_22:
      while ( a1 != a2 && a1->m128i_i64[0] != _R8 )
      {
        a1 = (const __m128i *)((char *)a1 + 8);
      }
      return a1;
    }
  }
  return result;
}
