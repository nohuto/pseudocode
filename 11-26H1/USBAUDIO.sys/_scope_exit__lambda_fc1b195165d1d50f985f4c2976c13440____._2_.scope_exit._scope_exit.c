/*
 * XREFs of _scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440____::_2_::scope_exit::_scope_exit
 * Callers:
 *     ?SetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     _lambda_fc1b195165d1d50f985f4c2976c13440_::operator()
 */

int __fastcall scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440____::_2_::scope_exit::_scope_exit(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    return lambda_fc1b195165d1d50f985f4c2976c13440_::operator()((PIRP **)a1);
  }
  return result;
}
