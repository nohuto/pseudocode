/*
 * XREFs of _scope_exit__lambda_1ab46f8d786e437f5124283015cdf2a7____::_2_::scope_exit::_scope_exit
 * Callers:
 *     ?StreamOpen@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     _lambda_1ab46f8d786e437f5124283015cdf2a7_::operator()
 */

int __fastcall scope_exit__lambda_1ab46f8d786e437f5124283015cdf2a7____::_2_::scope_exit::_scope_exit(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    return lambda_1ab46f8d786e437f5124283015cdf2a7_::operator()((PIRP **)a1);
  }
  return result;
}
