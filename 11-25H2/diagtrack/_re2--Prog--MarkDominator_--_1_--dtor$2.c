/*
 * XREFs of _re2::Prog::MarkDominator_::_1_::dtor$2 @ 0x1803630C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Prog::MarkDominator_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 392) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 392) &= ~1u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 400) + 136LL);
  }
  return result;
}
