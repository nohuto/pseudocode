/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_940fbba7b5027e80c472a6740593c26c__void___lambda_940fbba7b5027e80c472a6740593c26c___ @ 0x18016FCAC
 * Callers:
 *     std::function_void___cdecl(void)_::operator___lambda_940fbba7b5027e80c472a6740593c26c__0_ @ 0x18016E254 (std--function_void___cdecl(void)_--operator___lambda_940fbba7b5027e80c472a6740593c26c__0_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lambda_be78f9064c4d72fb5d5e93aa094153d7____::_2_::_Guard_type::__Guard_type @ 0x180172688 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lamb.c)
 */

_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_940fbba7b5027e80c472a6740593c26c__void___lambda_940fbba7b5027e80c472a6740593c26c___(
        __int64 a1)
{
  _QWORD *v2; // rdi
  __int128 v3; // xmm0
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x30uLL);
  *v2 = &off_180313038;
  v2[1] = *(_QWORD *)a1;
  v2[2] = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *((_BYTE *)v2 + 24) = 0;
  *(_BYTE *)(a1 + 16) = 1;
  v3 = *(_OWORD *)(a1 + 24);
  v5 = 0LL;
  *((_OWORD *)v2 + 2) = v3;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lambda_be78f9064c4d72fb5d5e93aa094153d7____::_2_::_Guard_type::__Guard_type(&v5);
  return v2;
}
