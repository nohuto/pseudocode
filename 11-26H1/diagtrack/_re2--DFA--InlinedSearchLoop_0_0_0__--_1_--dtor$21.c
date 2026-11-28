/*
 * XREFs of _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$21 @ 0x18037BF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor_21(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 36) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 128) + 136LL);
  }
  return result;
}
