/*
 * XREFs of _re2::DFA::InlinedSearchLoop_1_0_0__::_1_::dtor$20 @ 0x18037BE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::DFA::InlinedSearchLoop_1_0_0__::_1_::dtor_20(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 36) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 136) + 136LL);
  }
  return result;
}
