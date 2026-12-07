/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ
 * Callers:
 *     _Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::dtor$0
 *     _std::make_shared_Concurrency::details::_ExceptionHolder_std::exception_ptr_const_&_Concurrency::details::_TaskCreationCallstack__::_1_::dtor$2
 *     _std::rethrow_exception_::_1_::dtor$0
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy((__int64)this);
}
