/*
 * XREFs of _scope_exit__lambda_9623573e77ecd9e21901cd71a385e3bc____::_2_::scope_exit::_scope_exit
 * Callers:
 *     ?GetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     _lambda_9623573e77ecd9e21901cd71a385e3bc_::operator()
 */

int __fastcall scope_exit__lambda_9623573e77ecd9e21901cd71a385e3bc____::_2_::scope_exit::_scope_exit(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    return lambda_9623573e77ecd9e21901cd71a385e3bc_::operator()((PIRP **)a1);
  }
  return result;
}
