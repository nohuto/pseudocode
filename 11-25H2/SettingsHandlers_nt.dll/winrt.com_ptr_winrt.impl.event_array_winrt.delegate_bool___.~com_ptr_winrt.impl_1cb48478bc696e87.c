/*
 * XREFs of ??1?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::LockScreenWidgetSetting_::_1_::dtor$13
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::LockScreenWidgetSetting_::_1_::dtor$14
 *     _winrt::event_winrt::delegate_bool___::add_agile_::_1_::dtor$1
 *     _winrt::event_winrt::delegate_bool___::operator()_bool__::_1_::dtor$0
 *     _winrt::event_winrt::delegate_bool___::remove_::_1_::dtor$0
 *     _winrt::event_winrt::delegate_bool___::remove_::_1_::dtor$2
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::~com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>(
        unsigned int **a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(a1);
  }
}
