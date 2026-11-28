/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::UserManager::UserInformation_______Microsoft::Diagnostics::UserManager::RemoveUser_::_2_::_lambda_1___ @ 0x1801DF838
 * Callers:
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1801DF758 (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x18024FC80 (--4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 */

_QWORD *__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::UserManager::UserInformation_______Microsoft::Diagnostics::UserManager::RemoveUser_::_2_::_lambda_1___(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *i; // rsi
  _QWORD *j; // rbp
  _QWORD *result; // rax

  for ( i = a2; i != a3; i += 14 )
  {
    if ( *i == a4 )
      break;
  }
  if ( i != a3 )
  {
    for ( j = i + 14; j != a3; j += 14 )
    {
      if ( *j != a4 )
      {
        Microsoft::Diagnostics::UserManager::UserInformation::operator=(i, j);
        i += 14;
      }
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
