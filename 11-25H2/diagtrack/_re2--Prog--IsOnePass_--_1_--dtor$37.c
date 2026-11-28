/*
 * XREFs of _re2::Prog::IsOnePass_::_1_::dtor$37 @ 0x180363800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Prog::IsOnePass_::_1_::dtor_37(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 112) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 112) &= ~1u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 120) + 136LL);
  }
  return result;
}
