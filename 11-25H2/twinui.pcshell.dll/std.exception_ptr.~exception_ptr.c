/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVUnderlayInstance@@U?$weak_ref@ULightDismissWatcher@@@4@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_14589650329989d750fc84adf18544c2____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_19e03c8e42132b9889cd2e32b251bfc4____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_7126455c32d9b04da962663bffef3b21____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_c917ce79bdaafa8962e2dd6e93116a90____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_fbd235ebde5f5aadaadf99d110deb0e1____::_1_::dtor$0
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
