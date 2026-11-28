/*
 * XREFs of _anonymous_namespace_::__std_minmax_impl_1__anonymous_namespace_::_Minmax_traits_8_avx_0_ @ 0x1801FDAF0
 * Callers:
 *     __std_min_8u @ 0x1801FE250 (__std_min_8u.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
unsigned __int64 __fastcall anonymous_namespace_::__std_minmax_impl_1__anonymous_namespace_::_Minmax_traits_8_avx_0_(
        __int64 _RCX,
        unsigned __int64 *a2,
        __int64 a3,
        double _XMM3_8)
{
  char v7; // r8
  unsigned __int64 *v8; // rax
  unsigned int v13; // r8d
  unsigned __int64 result; // rax
  unsigned __int64 v33; // rdx

  __asm
  {
    vmovdqu ymm0, ymmword ptr [rcx]
    vmovdqu ymm1, cs:ymmword_1803CBDC0
  }
  v7 = (_BYTE)a2 - _RCX;
  v8 = (unsigned __int64 *)(_RCX + (((unsigned __int64)a2 - _RCX) & 0xFFFFFFFFFFFFFFE0uLL));
  _RCX = (unsigned __int64 *)(_RCX + 32);
  __asm
  {
    vpsubq  ymm4, ymm0, ymm1
    vmovdqu ymm3, ymm4
  }
  while ( _RCX != v8 )
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [rcx]
      vpsubq  ymm4, ymm0, ymm1
    }
    _RCX += 4;
    __asm
    {
      vpcmpgtq ymm0, ymm3, ymm4
      vpblendvb ymm3, ymm3, ymm4, ymm0
    }
  }
  v13 = v7 & 0x1C;
  if ( v13 )
  {
    _RAX = (char *)&unk_1803CBD70 - (v13 & 0xFFFFFFFC);
    __asm
    {
      vmovdqu ymm2, ymmword ptr [rax]
      vpmaskmovd ymm0, ymm2, ymmword ptr [rcx]
      vpsubq  ymm1, ymm0, ymm1
      vpblendvb ymm2, ymm4, ymm1, ymm2
      vpcmpgtq ymm0, ymm3, ymm2
      vpblendvb ymm3, ymm3, ymm2, ymm0
    }
    _RCX = (unsigned __int64 *)((char *)_RCX + v13);
  }
  __asm
  {
    vmovq   rax, xmm3
    vmovdqa xmm0, xmm3
    vpsrldq xmm0, xmm0, 8
    vmovq   r8, xmm0
  }
  __asm
  {
    vextractf128 xmm0, ymm3, 1
    vmovq   rdx, xmm0
  }
  if ( _R8 >= _RAX )
    _R8 = _RAX;
  __asm
  {
    vextractf128 xmm0, ymm3, 1
    vpsrldq xmm0, xmm0, 8
  }
  __asm { vmovq   rax, xmm0 }
  if ( _RDX >= _R8 )
    _RDX = _R8;
  if ( _RAX >= _RDX )
    _RAX = _RDX;
  __asm
  {
    vmovq   xmm0, rax
    vpunpcklqdq xmm0, xmm0, xmm0
    vinsertf128 ymm0, ymm0, xmm0, 1
    vmovq   rax, xmm0
  }
  result = _RAX + 0x8000000000000000uLL;
  __asm { vzeroupper }
  for ( ; _RCX != a2; result = v33 )
  {
    v33 = *_RCX;
    if ( *_RCX >= result )
      v33 = result;
    ++_RCX;
  }
  return result;
}
