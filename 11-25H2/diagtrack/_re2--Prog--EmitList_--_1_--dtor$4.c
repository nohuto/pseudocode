/*
 * XREFs of _re2::Prog::EmitList_::_1_::dtor$4 @ 0x180362EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Prog::EmitList_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 368) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 368) &= ~1u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 376) + 136LL);
  }
  return result;
}
