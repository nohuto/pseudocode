/*
 * XREFs of std::_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void_::_Move @ 0x1801F6010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void_::_Move(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *result; // rax

  *a2 = off_1803E7EF0;
  v2 = a1 + 2;
  a2[1] = a1[1];
  a2[2] = 0LL;
  if ( a2 + 2 != a1 + 2 )
  {
    a2[2] = *v2;
    *v2 = 0LL;
  }
  a2[3] = a1[3];
  result = a2;
  a1[3] = 0LL;
  return result;
}
