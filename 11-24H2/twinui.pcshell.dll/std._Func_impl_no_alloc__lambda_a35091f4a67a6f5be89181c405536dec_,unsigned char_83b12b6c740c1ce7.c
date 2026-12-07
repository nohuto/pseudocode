/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_a35091f4a67a6f5be89181c405536dec_@@EV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@std@@EEBAPEAV?$_Func_base@EV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@2@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@QEAA@AEBV01@@Z
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_a35091f4a67a6f5be89181c405536dec_@@EV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@std@@AEBV_lambda_a35091f4a67a6f5be89181c405536dec_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_a35091f4a67a6f5be89181c405536dec_@@EV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@1@AEBV_lambda_a35091f4a67a6f5be89181c405536dec_@@@Z@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_a35091f4a67a6f5be89181c405536dec_,unsigned char,Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>::_Copy(
        __int64 a1)
{
  _QWORD *v2; // rdi
  void *v4; // [rsp+40h] [rbp+18h] BYREF

  v2 = operator new(72LL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_a35091f4a67a6f5be89181c405536dec_,unsigned char,Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>::`vftable';
  std::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>(
    (__int64)(v2 + 1),
    a1 + 8);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_a35091f4a67a6f5be89181c405536dec_,unsigned char,Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>,_lambda_a35091f4a67a6f5be89181c405536dec_ const &>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}
