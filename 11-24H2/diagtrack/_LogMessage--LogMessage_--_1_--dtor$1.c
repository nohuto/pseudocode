/*
 * XREFs of _LogMessage::LogMessage_::_1_::dtor$1 @ 0x180364230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LogMessage::LogMessage_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 104) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 104) &= ~1u;
    return std::ios::~ios<char,std::char_traits<char>>(*(_QWORD *)(a2 + 32) + 136LL);
  }
  return result;
}
