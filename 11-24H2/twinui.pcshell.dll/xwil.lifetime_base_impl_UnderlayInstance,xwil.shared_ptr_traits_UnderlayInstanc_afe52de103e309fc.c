/*
 * XREFs of ?WaitForInitializedAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 * Callers:
 *     ?WaitForInitializedAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@A@EAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?WaitForInitializedAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@HI@EAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::WaitForInitializedAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3)
{
  void *v5; // rax
  int v7; // [rsp+1C8h] [rbp+10h] BYREF
  __int64 v8; // [rsp+1D0h] [rbp+18h] BYREF

  v8 = a3;
  v5 = operator new(384LL);
  v7 = 0;
  xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync__InitCoro_2(
    &v7,
    (__int64)v5 + 112,
    a2,
    &v8,
    a1);
  return a2;
}
