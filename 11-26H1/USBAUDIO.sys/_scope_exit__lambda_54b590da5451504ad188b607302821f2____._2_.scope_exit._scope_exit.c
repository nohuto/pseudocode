/*
 * XREFs of _scope_exit__lambda_54b590da5451504ad188b607302821f2____::_2_::scope_exit::_scope_exit
 * Callers:
 *     ?StreamSuspend@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     _lambda_54b590da5451504ad188b607302821f2_::operator()
 */

int __fastcall scope_exit__lambda_54b590da5451504ad188b607302821f2____::_2_::scope_exit::_scope_exit(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    return lambda_54b590da5451504ad188b607302821f2_::operator()((PIRP **)a1);
  }
  return result;
}
