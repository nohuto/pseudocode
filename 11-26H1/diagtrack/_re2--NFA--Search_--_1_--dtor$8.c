/*
 * XREFs of _re2::NFA::Search_::_1_::dtor$8 @ 0x18037BC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::NFA::Search_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 80) + 136LL);
  }
  return result;
}
