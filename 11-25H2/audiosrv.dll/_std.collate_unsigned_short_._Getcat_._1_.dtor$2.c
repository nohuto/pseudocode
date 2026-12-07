/*
 * XREFs of _std::collate_unsigned_short_::_Getcat_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::collate_unsigned_short_::_Getcat_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    return std::_Locinfo::~_Locinfo(a2 + 48);
  }
  return result;
}
