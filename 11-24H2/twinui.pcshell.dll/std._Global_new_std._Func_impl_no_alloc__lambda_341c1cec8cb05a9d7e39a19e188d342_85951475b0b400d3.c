/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_341c1cec8cb05a9d7e39a19e188d3428__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long___lambda_341c1cec8cb05a9d7e39a19e188d3428___
 * Callers:
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 * Callees:
 *     ??0?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_d976d58cdbd7abc682f6aca28ed7fcc2__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT___lambda_d976d58cdbd7abc682f6aca28ed7fcc2____::_2_::_Guard_type::__Guard_type
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_341c1cec8cb05a9d7e39a19e188d3428__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long___lambda_341c1cec8cb05a9d7e39a19e188d3428___(
        __int64 a1)
{
  _QWORD *v2; // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(72LL);
  v4 = v2;
  *v2 = &off_1807B60A8;
  std::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>(
    (__int64)(v2 + 1),
    a1);
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_d976d58cdbd7abc682f6aca28ed7fcc2__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT___lambda_d976d58cdbd7abc682f6aca28ed7fcc2____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
