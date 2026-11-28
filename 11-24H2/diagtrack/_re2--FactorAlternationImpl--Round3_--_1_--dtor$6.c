/*
 * XREFs of _re2::FactorAlternationImpl::Round3_::_1_::dtor$6 @ 0x180365A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::FactorAlternationImpl::Round3_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 52) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 52) &= ~1u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 104) + 136LL);
  }
  return result;
}
