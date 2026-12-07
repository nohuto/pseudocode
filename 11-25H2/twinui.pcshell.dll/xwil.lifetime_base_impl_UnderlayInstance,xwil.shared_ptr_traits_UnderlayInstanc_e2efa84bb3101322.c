/*
 * XREFs of ?StateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@IA@EAAXAEBUevent_token@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAAXAEBUevent_token@winrt@@@Z
 */

void __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::StateChanged(
        __int64 a1,
        PVOID *a2)
{
  xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::StateChanged(
    a1 - *(int *)(a1 - 4) - 128,
    a2);
}
