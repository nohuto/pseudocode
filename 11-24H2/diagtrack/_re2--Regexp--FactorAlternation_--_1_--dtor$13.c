/*
 * XREFs of _re2::Regexp::FactorAlternation_::_1_::dtor$13 @ 0x180365430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Regexp::FactorAlternation_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 80) + 136LL);
  }
  return result;
}
