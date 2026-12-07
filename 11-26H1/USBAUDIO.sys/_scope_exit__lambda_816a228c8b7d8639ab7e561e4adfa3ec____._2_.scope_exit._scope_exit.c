/*
 * XREFs of _scope_exit__lambda_816a228c8b7d8639ab7e561e4adfa3ec____::_2_::scope_exit::_scope_exit
 * Callers:
 *     ?StreamClose@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     _lambda_816a228c8b7d8639ab7e561e4adfa3ec_::operator()
 */

int __fastcall scope_exit__lambda_816a228c8b7d8639ab7e561e4adfa3ec____::_2_::scope_exit::_scope_exit(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    return lambda_816a228c8b7d8639ab7e561e4adfa3ec_::operator()((PIRP **)a1);
  }
  return result;
}
