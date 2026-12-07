/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lambda_be78f9064c4d72fb5d5e93aa094153d7___
 * Callers:
 *     std::function_void___cdecl(void)_::operator___lambda_be78f9064c4d72fb5d5e93aa094153d7__0_
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lambda_be78f9064c4d72fb5d5e93aa094153d7____::_2_::_Guard_type::__Guard_type
 */

_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lambda_be78f9064c4d72fb5d5e93aa094153d7___(
        __int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(48LL);
  v3 = (_QWORD *)(a1 + 16);
  *v2 = &off_180312FD8;
  v2[1] = *(_QWORD *)a1;
  v2[2] = *(_QWORD *)(a1 + 8);
  v2[3] = 0LL;
  if ( v2 + 3 != (_QWORD *)(a1 + 16) )
  {
    v2[3] = *v3;
    *v3 = 0LL;
  }
  v2[4] = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  *((_BYTE *)v2 + 40) = 0;
  *(_BYTE *)(a1 + 32) = 1;
  v5 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lambda_be78f9064c4d72fb5d5e93aa094153d7____::_2_::_Guard_type::__Guard_type(&v5);
  return v2;
}
