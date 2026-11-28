/*
 * XREFs of _re2::Regexp::FactorAlternation_::_1_::dtor$4 @ 0x180363C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Regexp::FactorAlternation_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 88) + 136LL);
  }
  return result;
}
