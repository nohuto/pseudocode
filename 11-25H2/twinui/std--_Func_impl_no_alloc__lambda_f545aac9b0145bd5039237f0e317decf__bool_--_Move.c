/*
 * XREFs of std::_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool_::_Move @ 0x1801F51F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)(a1 + 8);
  *a2 = off_1803E7EF0;
  a2[1] = 0LL;
  if ( a2 + 1 != v2 )
  {
    a2[1] = *v2;
    *v2 = 0LL;
  }
  a2[2] = v2[1];
  a2[3] = v2[2];
  a2[4] = v2[3];
  return a2;
}
