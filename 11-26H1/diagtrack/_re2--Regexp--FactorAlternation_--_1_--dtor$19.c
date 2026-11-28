/*
 * XREFs of _re2::Regexp::FactorAlternation_::_1_::dtor$19 @ 0x18037C6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Regexp::FactorAlternation_::_1_::dtor_19(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 56) & 8;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 56) &= ~8u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 88) + 136LL);
  }
  return result;
}
