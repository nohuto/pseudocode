/*
 * XREFs of _scope_exit__lambda_669f6e3777d049d3571e84c335d39a8d____::_2_::scope_exit::_scope_exit
 * Callers:
 *     ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     _lambda_669f6e3777d049d3571e84c335d39a8d_::operator()
 */

int __fastcall scope_exit__lambda_669f6e3777d049d3571e84c335d39a8d____::_2_::scope_exit::_scope_exit(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    return lambda_669f6e3777d049d3571e84c335d39a8d_::operator()((PIRP **)a1);
  }
  return result;
}
