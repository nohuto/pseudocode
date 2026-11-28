/*
 * XREFs of _re2::DFA::RunWorkqOnEmptyString_::_1_::dtor$2 @ 0x1803636C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::DFA::RunWorkqOnEmptyString_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 384) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 384) &= ~1u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 40) + 136LL);
  }
  return result;
}
