/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x1801EC9A8
 * Callers:
 *     _std::make_shared_Concurrency::details::_ExceptionHolder_std::exception_ptr_const_&_Concurrency::details::_TaskCreationCallstack__::_1_::dtor$2 @ 0x1803BB8FD (_std--make_shared_Concurrency--details--_ExceptionHolder_std--exception_ptr_const_-_ea_1803BB8FD.c)
 *     _Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::dtor$0 @ 0x1803BBA75 (_Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHandle_bool__lam.c)
 *     _std::rethrow_exception_::_1_::dtor$0 @ 0x1803C035A (_std--rethrow_exception_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
