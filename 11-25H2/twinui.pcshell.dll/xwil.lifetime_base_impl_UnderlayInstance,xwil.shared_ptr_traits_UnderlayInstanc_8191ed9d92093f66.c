/*
 * XREFs of ?WaitForInitializedAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@IA@EAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForInitializedAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 */

winrt::impl::implements_delegate_base **__fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::WaitForInitializedAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3)
{
  return xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::WaitForInitializedAsync(
           a1 - *(int *)(a1 - 4) - 128,
           a2,
           a3);
}
