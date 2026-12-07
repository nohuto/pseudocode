/*
 * XREFs of ?InitializeAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@IA@EAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ
 */

winrt::impl::implements_delegate_base **__fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::InitializeAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  return xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::InitializeAsync(
           a1 - *(int *)(a1 - 4) - 128,
           a2);
}
