/*
 * XREFs of ?StateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@HI@EAA?AUevent_token@winrt@@AEBU?$delegate@$$V@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAA?AUevent_token@winrt@@AEBU?$delegate@$$V@4@@Z
 */

unsigned int *__fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::StateChanged(
        __int64 a1,
        unsigned int *a2,
        winrt::impl::implements_delegate_base **a3)
{
  return xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::StateChanged(
           a1 - *(int *)(a1 - 4) - 120,
           a2,
           a3);
}
