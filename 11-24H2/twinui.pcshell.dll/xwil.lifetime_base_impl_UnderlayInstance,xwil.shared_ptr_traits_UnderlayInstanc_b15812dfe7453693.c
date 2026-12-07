/*
 * XREFs of ?WaitForShutdownCompletionAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 * Callers:
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForShutdownCompletionAsync$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::WaitForShutdownCompletionAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3)
{
  void *v5; // rax
  int v7; // [rsp+178h] [rbp+10h] BYREF
  __int64 v8; // [rsp+180h] [rbp+18h] BYREF

  v8 = a3;
  v5 = operator new(304LL);
  v7 = 0;
  xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForShutdownCompletionAsync__InitCoro_2(
    &v7,
    (__int64)v5 + 112,
    a2,
    &v8,
    a1);
  return a2;
}
