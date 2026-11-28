/*
 * XREFs of _re2::Prog::IsOnePass_::_1_::dtor$40 @ 0x18037C3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Prog::IsOnePass_::_1_::dtor_40(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 96) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 96) &= ~2u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 168) + 136LL);
  }
  return result;
}
