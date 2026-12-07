/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_0ce68cef06083045a40c2f81e85adeb4__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT___lambda_0ce68cef06083045a40c2f81e85adeb4___
 * Callers:
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@KK@Z@std@@@Z
 * Callees:
 *     ??0?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_519c86463bd9ac831af5266a1e5fa3bd__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long___lambda_519c86463bd9ac831af5266a1e5fa3bd____::_2_::_Guard_type::__Guard_type
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_0ce68cef06083045a40c2f81e85adeb4__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT___lambda_0ce68cef06083045a40c2f81e85adeb4___(
        __int64 a1)
{
  _QWORD *v2; // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(72LL);
  v4 = v2;
  *v2 = off_1807C8008;
  std::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>(
    (__int64)(v2 + 1),
    a1);
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_519c86463bd9ac831af5266a1e5fa3bd__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long___lambda_519c86463bd9ac831af5266a1e5fa3bd____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
