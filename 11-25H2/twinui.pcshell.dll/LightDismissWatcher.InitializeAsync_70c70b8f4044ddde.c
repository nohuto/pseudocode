/*
 * XREFs of ?InitializeAsync@LightDismissWatcher@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@U?$com_ptr@UIServiceProvider@@@5@@Z
 * Callers:
 *     ?InitializeAsync@LightDismissWatcher@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     LightDismissWatcher::InitializeAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall LightDismissWatcher::InitializeAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+188h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+190h] [rbp+18h]

  v9 = a3;
  v6 = operator new(304LL);
  v8 = 0;
  LightDismissWatcher::InitializeAsync__InitCoro_2(&v8, (__int64)v6 + 112, a2, a3, a1);
  if ( *a3 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(a3);
  }
  return a2;
}
