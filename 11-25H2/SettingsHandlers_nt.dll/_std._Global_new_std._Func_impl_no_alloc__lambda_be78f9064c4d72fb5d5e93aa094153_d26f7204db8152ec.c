/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lambda_be78f9064c4d72fb5d5e93aa094153d7____::_2_::_Guard_type::__Guard_type
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_940fbba7b5027e80c472a6740593c26c__void_::_Copy
 *     std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void_::_Copy
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_940fbba7b5027e80c472a6740593c26c__void___lambda_940fbba7b5027e80c472a6740593c26c___
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lambda_be78f9064c4d72fb5d5e93aa094153d7___
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void___lambda_be78f9064c4d72fb5d5e93aa094153d7____::_2_::_Guard_type::__Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
