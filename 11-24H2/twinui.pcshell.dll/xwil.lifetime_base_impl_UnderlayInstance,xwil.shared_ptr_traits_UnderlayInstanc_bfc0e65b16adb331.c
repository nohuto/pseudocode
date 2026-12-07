/*
 * XREFs of ?StateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAAXAEBUevent_token@winrt@@@Z
 * Callers:
 *     ?StateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@A@EAAXAEBUevent_token@winrt@@@Z
 *     ?StateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@HI@EAAXAEBUevent_token@winrt@@@Z
 * Callees:
 *     ?remove@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 */

void __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::StateChanged(
        __int64 a1,
        PVOID *a2)
{
  winrt::event<winrt::delegate<>>::remove(a1 - 160, *a2);
}
