/*
 * XREFs of ?add@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@$$V@2@@Z
 * Callers:
 *     ?RuntimeClassInitialize@XamlGamingTaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?StateChanged@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAA?AUevent_token@winrt@@AEBU?$delegate@$$V@4@@Z
 * Callees:
 *     ?add_agile@?$event@U?$delegate@$$V@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@$$V@2@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

unsigned int *__fastcall winrt::event<winrt::delegate<>>::add(
        RTL_SRWLOCK *a1,
        unsigned int *a2,
        winrt::impl::implements_delegate_base **a3)
{
  winrt::impl::implements_delegate_base *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = *a3;
  winrt::Windows::Foundation::IUnknown::add_ref(&v6);
  winrt::event<winrt::delegate<>>::add_agile(a1, a2, &v6);
  return a2;
}
