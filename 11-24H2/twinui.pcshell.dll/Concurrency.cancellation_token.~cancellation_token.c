/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ
 * Callers:
 *     _Concurrency::task_options::task_options_::_1_::dtor$3
 *     _Concurrency::task_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_::task_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease__Concurrency::task_completion_event_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease____::_1_::dtor$3
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Release(v2);
  }
  *this = 0LL;
}
