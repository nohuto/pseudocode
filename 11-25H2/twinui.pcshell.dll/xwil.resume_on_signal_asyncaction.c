/*
 * XREFs of ?resume_on_signal_asyncaction@xwil@@YA?AUIAsyncAction@Foundation@Windows@winrt@@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 * Callers:
 *     UnderlayInstance::OnInitializingAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializeOpCompletedAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForShutdownCompletionAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForShutdownLockDrainAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     xwil::resume_on_signal_asyncaction$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall xwil::resume_on_signal_asyncaction(
        winrt::impl::implements_delegate_base **a1,
        __int64 a2,
        __int64 a3)
{
  void *v5; // rax
  _DWORD v7[78]; // [rsp+30h] [rbp-138h] BYREF
  __int64 v8; // [rsp+180h] [rbp+18h] BYREF

  v8 = a3;
  v5 = operator new(272LL);
  v7[0] = 0;
  xwil::resume_on_signal_asyncaction__InitCoro_2(v7, (__int64)v5 + 112, a1, a2, &v8);
  return a1;
}
