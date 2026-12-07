/*
 * XREFs of _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     _Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8____::_1_::dtor$1
 *     _Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8____::_1_::dtor$0
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$10
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___
 *     std::_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void_::_Delete_this
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_(__int64 a1)
{
  Concurrency::details::_RefCounter *v2; // rcx

  v2 = *(Concurrency::details::_RefCounter **)(a1 + 16);
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Release(v2);
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 8));
}
