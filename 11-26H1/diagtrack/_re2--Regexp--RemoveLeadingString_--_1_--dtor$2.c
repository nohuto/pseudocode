/*
 * XREFs of _re2::Regexp::RemoveLeadingString_::_1_::dtor$2 @ 0x18037CC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Regexp::RemoveLeadingString_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 56) + 136LL);
  }
  return result;
}
