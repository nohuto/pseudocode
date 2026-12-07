/*
 * XREFs of ?StateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAA?AUevent_token@winrt@@AEBU?$delegate@$$V@4@@Z
 * Callers:
 *     ?StateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@A@EAA?AUevent_token@winrt@@AEBU?$delegate@$$V@4@@Z
 *     ?StateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@IA@EAA?AUevent_token@winrt@@AEBU?$delegate@$$V@4@@Z
 * Callees:
 *     ?add@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@$$V@2@@Z
 */

unsigned int *__fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::StateChanged(
        __int64 a1,
        unsigned int *a2,
        winrt::impl::implements_delegate_base **a3)
{
  winrt::event<winrt::delegate<>>::add((RTL_SRWLOCK *)(a1 - 160), a2, a3);
  return a2;
}
