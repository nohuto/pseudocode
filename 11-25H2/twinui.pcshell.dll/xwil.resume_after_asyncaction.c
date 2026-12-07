/*
 * XREFs of ?resume_after_asyncaction@xwil@@YA?AUIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 * Callers:
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunInitializationWaveAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunOnShuttingDownAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForShutdownCompletionAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     xwil::resume_after_asyncaction$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall xwil::resume_after_asyncaction(
        winrt::impl::implements_delegate_base **a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v5[33]; // [rsp+20h] [rbp-108h] BYREF
  __int64 v6; // [rsp+138h] [rbp+10h] BYREF

  v6 = a2;
  v3 = operator new(240LL);
  LODWORD(v5[0]) = 0;
  xwil::resume_after_asyncaction__InitCoro_2(v5, (__int64)v3 + 112, a1, &v6, v5[0]);
  return a1;
}
