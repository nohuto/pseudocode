/*
 * XREFs of __std_mismatch_2
 * Callers:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall _std_mismatch_2(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ecx

  _R9 = 0LL;
  _R11 = a1;
  if ( (_isa_enabled & 0x20) != 0 )
  {
    if ( ((2 * a3) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    {
      while ( 1 )
      {
        __asm
        {
          vmovdqu ymm1, ymmword ptr [r11+r9]
          vpcmpeqb ymm1, ymm1, ymmword ptr [r10+r9]
          vpmovmskb edx, ymm1
        }
        if ( ~_EDX )
        {
          break;
        }
        _R9 += 32LL;
        if ( _R9 == ((2 * a3) & 0xFFFFFFFFFFFFFFE0uLL) )
        {
          __asm { vzeroupper }
          goto LABEL_12;
        }
      }
      __asm
      {
        vzeroupper
        tzcnt   eax, edx
      }
    }
    else
    {
LABEL_12:
      if ( ((2 * (_BYTE)a3) & 0x1C) == 0 )
      {
        goto LABEL_19;
      }
      _RAX = (char *)&unk_1400C6790 - ((2 * (_BYTE)a3) & 0x1C);
      __asm
      {
        vmovdqu ymm0, ymmword ptr [rax]
        vpmaskmovd ymm1, ymm0, ymmword ptr [r11+r9]
        vpmaskmovd ymm0, ymm0, ymmword ptr [r10+r9]
        vpcmpeqb ymm1, ymm0, ymm1
        vpmovmskb eax, ymm1
      }
      if ( !~(_DWORD)_RAX )
      {
        _R9 += (2 * (_BYTE)a3) & 0x1C;
        __asm { vzeroupper }
        goto LABEL_19;
      }
      __asm
      {
        vzeroupper
        tzcnt   eax, eax
      }
    }
    _RAX = (unsigned int)_RAX;
    return (_R9 + _RAX) >> 1;
  }
  if ( (_isa_enabled & 4) == 0 )
  {
    goto LABEL_22;
  }
  if ( ((2 * a3) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    while ( 1 )
    {
      v6 = _mm_movemask_epi8(
             _mm_cmpeq_epi8(
               _mm_loadu_si128((const __m128i *)(a2 + _R9)),
               _mm_loadu_si128((const __m128i *)(_R11 + _R9)))) ^ 0xFFFF;
      if ( v6 )
      {
        break;
      }
      _R9 += 16LL;
      if ( _R9 == ((2 * a3) & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        goto LABEL_19;
      }
    }
    _BitScanForward((unsigned int *)&_RAX, v6);
    return (_R9 + _RAX) >> 1;
  }
LABEL_19:
  _R9 >>= 1;
LABEL_22:
  while ( _R9 != a3 && *(_WORD *)(_R11 + 2 * _R9) == *(_WORD *)(a2 + 2 * _R9) )
  {
    ++_R9;
  }
  return _R9;
}
