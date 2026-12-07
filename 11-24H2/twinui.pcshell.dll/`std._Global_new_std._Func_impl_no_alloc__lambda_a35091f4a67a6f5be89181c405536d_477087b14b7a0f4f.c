/*
 * XREFs of ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_a35091f4a67a6f5be89181c405536dec_@@EV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@std@@AEBV_lambda_a35091f4a67a6f5be89181c405536dec_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_a35091f4a67a6f5be89181c405536dec_@@EV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@1@AEBV_lambda_a35091f4a67a6f5be89181c405536dec_@@@Z@QEAA@XZ
 * Callers:
 *     ??$_MakeTToUnitFunc@V?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@details@Concurrency@@YA?AV?$function@$$A6AEV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@AEBV?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@3@@Z
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_a35091f4a67a6f5be89181c405536dec_@@EV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@std@@EEBAPEAV?$_Func_base@EV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@2@PEAX@Z
 *     _Concurrency::details::_MakeTToUnitFunc_Concurrency::task_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease____::_1_::dtor$4
 *     _std::_Func_impl_no_alloc__lambda_a35091f4a67a6f5be89181c405536dec__unsigned_char_Concurrency::task_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease___::_Copy_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall `std::_Global_new<std::_Func_impl_no_alloc<_lambda_a35091f4a67a6f5be89181c405536dec_,unsigned char,Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>,_lambda_a35091f4a67a6f5be89181c405536dec_ const &>'::`2'::_Guard_type::~_Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1, (const struct std::nothrow_t *)0x48);
  }
}
