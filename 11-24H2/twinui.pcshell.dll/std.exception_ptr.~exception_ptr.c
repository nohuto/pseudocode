/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_05fd01e57afab8ca236caf51745098fd____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_a3a42b779cd90b8901abd9ee3f40e9fa____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_a59fb6fa46d3084794f1d2b3fdfdb33d____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_f6c94a870d387bf1dfe4d2703a53e016____::_1_::dtor$0
 *     _Concurrency::details::_ExceptionHolder::_ExceptionHolder_::_1_::dtor$0
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_::_ContinuationTaskHandle_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_void_std::function_void___cdecl(Concurrency::task_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_)__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::invoke_::_1_::dtor$0
 *     _Concurrency::task_completion_event_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_::_StoreException_std::exception_ptr__::_1_::dtor$0
 *     _Concurrency::task_completion_event_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_::_StoreException_std::exception_ptr__::_1_::dtor$4
 *     _Concurrency::task_completion_event_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_::set_exception_::_1_::dtor$0
 *     _Concurrency::task_completion_event_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_::set_exception_::_1_::dtor$3
 *     _std::rethrow_exception_::_1_::dtor$0
 *     _UwpWindowManagerBridge::RuntimeClassInitialize_::_1_::dtor$1
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunInitializationWaveAsync$_ResumeCoro$1_::_1_::catch$21
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_bf93c7efac020c72bf4bcf3d129ab71b__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy((__int64)this);
}
